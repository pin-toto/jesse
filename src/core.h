#ifndef CORE_H
#define CORE_H

#include<string>
#include "super_core.h"
#include "registry.h"

class Core {

private:
    SuperCore super;
    Registry registry;



public:
    Core();
    std::string execute(std::string cmd);

};

#endif