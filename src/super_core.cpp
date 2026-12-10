#include<iostream>
#include<string>
#include "super_core.h"
#include "date_get.h"
std::string SuperCore::execute(std::string cmd) {

    if(cmd == "time" || cmd=="date") {
        
       return getCurrentTime();

    }else if(cmd=="clear" || cmd=="cls" || cmd=="clean") {

        return "\033[2J\033[H";
    }else if(cmd=="exit" || cmd=="quit") {

        return "___EXIT___";

    }

    return "Unknown command\nTry:help";

}