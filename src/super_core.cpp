#include<iostream>
#include<string>
#include "super_core.h"
#include "adder.h"

SuperCore::SuperCore() {

    adding_regsSUPERCORE(SuperRegistry);
    

}

std::string SuperCore::execute(std::string cmd) {

    if(SuperRegistry.exists(cmd)) {

        return SuperRegistry.execute(cmd);

    }
  

    return "Unknown command\nTry:help";

}
