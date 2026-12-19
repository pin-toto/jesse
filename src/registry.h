#ifndef REGISTRY_H
#define REGISTRY_H

#include <string>
#include <unordered_map>
#include <functional>
#include <vector>


class Registry {

private:

    std::unordered_map<
        std::string,
        std::function<std::string(const std::vector<std::string>&)>
    > commands;


public:

    void add(
        const std::string& name,
        std::function<std::string(const std::vector<std::string>&)> func
    );

    bool exists(const std::string& name);

    std::string execute(
        const std::string& name,
        const std::vector<std::string>& tokens
    );

};

#endif