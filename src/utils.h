#ifndef UTILS_H
#define UTILS_H

#include <algorithm>
#include <cctype>
#include <string>
#include<vector>

inline std::string toLower(const std::string& str)
{
    std::string result = str;

    std::transform(result.begin(), result.end(), result.begin(),
        [](unsigned char c)
        {
            return std::tolower(c);
        });

    return result;
}
inline std::string toUpper(const std::string& str)
{
     std::string result = str;

    std::transform(result.begin(), result.end(), result.begin(),
        [](unsigned char c)
        {
            return std::toupper(c);
        });

    return result;
}

inline std::string Trim_del(const std::string& str)
{
     std::string result = str;

    result.erase(result.begin(),
        std::find_if(result.begin(), result.end(),
            [](unsigned char ch)
            {
                return !std::isspace(ch);
            }));

    result.erase(
        std::find_if(result.rbegin(), result.rend(),
            [](unsigned char ch)
            {
                return !std::isspace(ch);
            }).base(),
        result.end());

    return result;
}



#endif