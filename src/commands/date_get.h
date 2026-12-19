#include <chrono>
#include <ctime>
#include <iomanip>
#include <sstream>
#include <string>

std::string getCurrentTime(const std::vector<std::string>& tokens)
{
    auto now = std::chrono::system_clock::now();
    std::time_t t = std::chrono::system_clock::to_time_t(now);

    std::tm* local = std::localtime(&t);

    std::ostringstream oss;
    oss << std::put_time(local, "%H:%M");

    return oss.str();
}