#include "tokenizer.h"

std::vector<std::string> tokenize(const std::string& input)
{
    std::vector<std::string> tokens;
    std::string word;

    for(char c : input)
    {
        if(c == ' ')
        {
            if(!word.empty())
            {
                tokens.push_back(word);
                word.clear();
            }
        }
        else
        {
            word += c;
        }
    }

    if(!word.empty())
        tokens.push_back(word);

    return tokens;
}
