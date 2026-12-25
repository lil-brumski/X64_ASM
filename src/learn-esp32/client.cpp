#include <print>
#include <thread>

#include <httplib.h>
#include <nlohmann/json.hpp>
#include <termcolor/termcolor.hpp>

int main(){
    std::jthread network_thread([](std::stop_token t){
        httplib::Server svr;
        nlohmann::json esp = {};

        svr.Get("/brume/esp32", [](const httplib::Request&, httplib::Response& res){
            res.set_header("Access-Control-Allow-Origin", "*");
            res.set_content("Hello, this is my ESP32 Slint App!", "text/plain");
        });

        std::stop_callback scb(t, [&svr] { svr.stop(); });
        svr.listen("0.0.0.0", 8080);
    });

    network_thread.request_stop();
}