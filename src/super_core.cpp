#include<iostream>
#include<string>
#include "super_core.h"
#include "adder.h"
#include <vector>
SuperCore::SuperCore() {

    adding_regsSUPERCORE(SuperRegistry);
    

}
std::string SuperCore::execute(const std::vector<std::string>& tokens)
{
    if(tokens.empty())
        return "";

    std::string cmd = tokens[0];

    if(SuperRegistry.exists(cmd))
    {
        return SuperRegistry.execute(cmd, tokens);
    }

    return "Unknown command\nTry:help";
}