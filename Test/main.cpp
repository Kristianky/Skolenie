#include "time.h"
#include <iostream>

int main() {
    // Get the current time and print it
    std::string currentTime = Time::getCurrentTime();
    std::cout << "Current time: " << currentTime << std::endl;
    return 0;
}