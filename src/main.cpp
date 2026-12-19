//main.cpp
#include<iostream>
#include<string>
#include "core.h"

int main() {
 
    Core jesse;

    
    std::string cmd;

    while (true) {
    
    
    std::cout<<">";
    std::getline(std::cin,cmd);
    std::string result = jesse.execute(cmd);
    
    if(result == "___EXIT___") {

        break;
        
    }



if(!result.empty()) {
    std::cout << "Jesse:" << result << "\n";
}


    }


}