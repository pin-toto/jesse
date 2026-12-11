#include<string>
#include<iostream>
#include "utils.h"
#include "core.h"
#include "registry.h"
#include "adder.h"

Core::Core() {


    adding_regsCORE(registry);

}


std::string Core::execute(std::string cmd) {

    
    cmd=Trim_del(cmd);
    cmd=toLower(cmd);

    if(registry.exists(cmd)) {

        return registry.execute(cmd);

    }


    return super.execute(cmd);


};