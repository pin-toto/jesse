#include<string>
#include<iostream>
#include "utils.h"
#include "core.h"
#include "registry.h"
#include "adder.h"
#include "tokenizer.h"

Core::Core() {


    adding_regsCORE(registry);

}

std::string Core::execute(std::string cmd) {
    cmd = Trim_del(cmd);
    cmd = toLower(cmd);

    auto tokens = tokenize(cmd);

    if(tokens.empty())
        return "";

    std::string command = tokens[0];


    if(registry.exists(command))
    {
        return registry.execute(command, tokens);
    }


    return super.execute(tokens);
}