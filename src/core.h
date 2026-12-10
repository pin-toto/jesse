#ifndef CORE_H
#define CORE_H

#include<string>
#include "super_core.h"

class Core {

private:
    SuperCore super;


public:
    std::string execute(std::string cmd);

};

#endif