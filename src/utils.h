#ifndef UTILS_H
#define UTILS_H

#include <algorithm>
#include <cctype>
#include <string>
#include<vector>


std::string toLower(std::string str) {
    std::transform(str.begin(), str.end(), str.begin(),
        [](unsigned char c)
        {
            return std::tolower(c);
        });

    return str;
}


std::string toUpper(std::string str) {
    std::transform(str.begin(), str.end(), str.begin(),
        [](unsigned char c)
        {
            return std::toupper(c);
        });

    return str;
}


std::string Trim_del(std::string str) {

    str.erase(str.begin(),
        std::find_if(str.begin(), str.end(),
            [](unsigned char ch)
            {
                return !std::isspace(ch);
            }));


    str.erase(
        std::find_if(str.rbegin(), str.rend(),
            [](unsigned char ch)
            {
                return !std::isspace(ch);
            }).base(),
        str.end());

    return str;
}


std::vector<std::string> tokenize(const std::string& text) {
    std::vector<std::string> tokens;
    std::string word;


    for(size_t i=0;i<text.size();i++) {

        if(text[i] != ' ') {

            word += text[i];
        }else {

            if(word != "" && text[i] != '\t') {
                tokens.push_back(word);
                word="";
            }
        }


    }

        if(word != "") {
        tokens.push_back(word);
    }


    return tokens;

}


#endif