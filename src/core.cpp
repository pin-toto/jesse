#include<string>
#include<iostream>
#include "utils.h"
#include "core.h"

std::string Core::execute(std::string cmd) {

    cmd=Trim_del(cmd);
    cmd=toLower(cmd);

    if(cmd=="hi" || cmd=="hello") {
        return "hello My name is Jesse How can I help you today?";
    }else if(cmd=="yo" || cmd=="hey" ) {

        return "hello My name is Jesse How can I help you today?";
    }else if(cmd=="what your name" || cmd=="your name") {

         return "My name is Jesse!";


    }else if(cmd == "jesse") {

        return "Yes?";

    }else if(cmd=="help") {

        return R"(  
===jesse===
time    Show current time

clear / cls   Clear terminal

exit / quit Exit Jesse
        
======
        )";

    }


    return super.execute(cmd);


};