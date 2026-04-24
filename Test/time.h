#ifndef TIME_H
#define TIME_H

#include <ctime>
#include <string>

class Time {
public:
    // Returns the current time as a string in the format "YYYY-MM-DD HH:MM:SS"
    static std::string getCurrentTime() {
        std::time_t now = std::time(nullptr);
        char buffer[20];
        std::strftime(buffer, sizeof(buffer), "%Y-%m-%d %H:%M:%S", std::localtime(&now));
        return std::string(buffer);
    }
};

#endif // TIME_H
