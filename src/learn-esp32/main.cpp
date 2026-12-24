#include <print>
#include <sstream>

#ifdef __EMSCRIPTEN__

#else
    #include <httplib.h>
    #include <termcolor/termcolor.hpp>
    #include <thread>
#endif

#include <nlohmann/json.hpp>

#include "learn-esp32.h"

int main(){
    std::stringstream ss;
    ss << "Hello, this is my ESP32 Slint App!"; // this is redundant
    std::string app = ss.str();
    std::println("{}", app);

#ifdef __EMSCRIPTEN__
#else
    std::jthread network_thread([](std::stop_token t){
        httplib::Server svr;
        nlohmann::json esp = {};

        svr.Get("/brume:esp32", [](const httplib::Request&, httplib::Response& res){
            res.set_content("Hello, this is my ESP32 Slint App!", "text/plain");
        });

        std::stop_callback scb(t, [&svr] { svr.stop(); });
        svr.listen("0.0.0.0", 8080);
    });
#endif
    auto App = learn32::create();
    App->run();

#ifdef __EMSCRIPTEN__
#else
    network_thread.request_stop();
#endif
    return EXIT_SUCCESS;
}