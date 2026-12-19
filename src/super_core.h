#ifndef SUPER_CORE_H
#define SUPER_CORE_H

#include<iostream>
#include<string>
#include "registry.h"

class SuperCore{

private:

    Registry SuperRegistry;


public:
    SuperCore();
    std::string execute(const std::vector<std::string>& tokens);




};


#endif