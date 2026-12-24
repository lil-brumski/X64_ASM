#include <print>
#include "learn-esp32.h"
// #include <opencv2/opencv.hpp>

int main(){
    std::println("Hello, this is my ESP32 Slint App!");

    auto App = learn32::create();
    App->run();
    // cv::Mat obj;
}