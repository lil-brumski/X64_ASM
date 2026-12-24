#include <print>
#include <thread>

#include <httplib.h>
#include <nlohmann/json.hpp>
#include <termcolor/termcolor.hpp>

using namespace std::chrono_literals;

int main(){
    httplib::Client client("http://localhost:8080/");

    while(true){
        auto res = client.Get("/brume:esp32");
        if(res){
            std::print("Server status: {}. ", res->status);
            std::println("Server message: {}", res->body);
        }
        else{
            std::println("Server is offline! Try again later.");
        }

        std::this_thread::sleep_for(1.5s);
    }
}