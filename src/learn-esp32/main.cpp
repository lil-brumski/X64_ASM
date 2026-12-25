#include <print>
#include <sstream>
#include <atomic>
#include <mutex>
#include <memory>

#ifdef __EMSCRIPTEN__
    #include <emscripten/emscripten.h>
    #include <emscripten/fetch.h>
#else
    #include <httplib.h>
    #include <termcolor/termcolor.hpp>
    #include <thread>
#endif

#include <nlohmann/json.hpp>

#include "learn-esp32.h"

using namespace std::chrono_literals;

static std::atomic<bool> is_server_on = false;
static std::mutex server_messages_mutex;
static std::string server_status, server_body;

int main(){
    std::stringstream ss;
    ss << "Hello, this is my ESP32 Slint App!"; // this is redundant
    std::string app = ss.str();
    std::println("{}", app);
    auto App = learn32::create();

#ifdef __EMSCRIPTEN__
    emscripten_fetch_attr_t attr;
    emscripten_fetch_attr_init(&attr);
    std::strcpy(attr.requestMethod, "GET");
    attr.attributes = EMSCRIPTEN_FETCH_LOAD_TO_MEMORY;

    attr.onsuccess = [](emscripten_fetch_t* fetch){
        std::lock_guard<std::mutex> lgm(server_messages_mutex);
        server_status = std::format("Server status: {}. ", fetch->status);
        server_body = std::format("Server message: {}", std::string_view(fetch->data, fetch->numBytes));

        is_server_on = true;
        emscripten_fetch_close(fetch);
    };

    attr.onerror = [](emscripten_fetch_t* fetch){
        is_server_on = false;
        emscripten_fetch_close(fetch);
    };

    emscripten_fetch(&attr, "http://localhost:8080/brume/esp32");
#else
    std::jthread net([&](){
        httplib::Client client("http://localhost:8080/");

        while(true){
            std::lock_guard<std::mutex> lgm(server_messages_mutex);
            auto res = client.Get("/brume/esp32");
            if(res){
                server_status = std::format("Server status: {}. ", res->status);
                server_body = std::format("Server message: {}", res->body);

                std::print("{}", server_status);
                std::println("{}", server_body);
                std::fflush(stdout);

                is_server_on = true;
            }
            else{
                std::println("Server is offline! Try again later.");
                std::fflush(stdout);

                is_server_on = false;
            }

            std::this_thread::sleep_for(1.5s);
        }
    });
#endif
    slint::Timer timer;
    timer.start(slint::TimerMode::Repeated, std::chrono::milliseconds(1500), [&]{
        if(is_server_on && !server_status.empty() && !server_body.empty()) {
            App->set_server_message(slint::SharedString{
                std::format("{} {}", server_status, server_body)
            });
        }
        else{
            App->set_server_message(slint::SharedString{
                "Server is offline! Try again later."
            });
        }
    });

    App->run();

#ifdef __EMSCRIPTEN__
#else
    net.detach();
#endif
    return EXIT_SUCCESS;
}