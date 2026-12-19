#include<string>
#include<vector>
#include "random_number.h"
#include "random.h"


std::string Random_Number_start(const std::vector<std::string>& tokens) {


try{


    if(tokens.size() == 1) {

        return "Usage: random/rand <max> or random/rand <min> <max>";

    }else if(tokens.size() == 2) {
    return std::to_string(RandomInt(0, std::stoi(tokens[1])));
    
}else if(tokens.size() == 3) {


    if(std::stoi(tokens[1]) > std::stoi(tokens[2])) {

        return "ERROR: Invalid range";
        
    }

    return std::to_string(RandomInt(std::stoi(tokens[1]),std::stoi(tokens[2])));


}

}catch(const std::exception&) {

    return "ERROR: Invalid number";

}


return "Invalid random command";




}

