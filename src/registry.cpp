#include "registry.h"


void Registry::add(
    const std::string& name,
    std::function<std::string(const std::vector<std::string>&)> func
)
{
    commands[name] = func;
}


bool Registry::exists(const std::string& name)
{
    return commands.find(name) != commands.end();
}


std::string Registry::execute(
    const std::string& name,
    const std::vector<std::string>& tokens
)
{
    auto it = commands.find(name);

    if(it != commands.end())
        return it->second(tokens);

    return {};
}