#include "adder.h"
#include "registry.h"
#include "commands/date_get.h"
#include "commands/clear_screen.h"
#include "commands/dice.h"
#include "commands/random_number.h"

//core adder
void adding_regsCORE(Registry& reg) {

    reg.add("hi", [](const std::vector<std::string>&) {
        return "hello My name is Jesse How can I help you today?";
    });

    reg.add("hello", [](const std::vector<std::string>&) {
        return "hello My name is Jesse How can I help you today?";
    });

    reg.add("yo", [](const std::vector<std::string>&) {
        return "hello My name is Jesse How can I help you today?";
    });

    reg.add("hey", [](const std::vector<std::string>&) {
        return "hello My name is Jesse How can I help you today?";
    });

    reg.add("what your name", [](const std::vector<std::string>&) {
        return "My name is Jesse!";
    });

    reg.add("your name", [](const std::vector<std::string>&) {
        return "My name is Jesse!";
    });

    reg.add("jesse", [](const std::vector<std::string>&) {
        return "Yes?";
    });

    reg.add("help", [](const std::vector<std::string>&) {
        return R"(  
=== Jesse ===

time                Show current time
clear / cls         Clear terminal
dice                Roll a dice
rand min max        Generate random number
random min max      Same as rand
help                Show this help
exit / quit         Exit Jesse

================
        )";
    });
}




//Super-core adder
void adding_regsSUPERCORE(Registry& reg) {
    reg.add("time", getCurrentTime);
    reg.add("date", getCurrentTime);

    reg.add("clear", clearScreen);
    reg.add("cls", clearScreen);

    reg.add("exit", [](const std::vector<std::string>&) {
        return "___EXIT___";
    });

    reg.add("quit", [](const std::vector<std::string>&) {
        return "___EXIT___";
    });

    reg.add("dice", rollDice);

    reg.add("rand",Random_Number_start);

    reg.add("random",Random_Number_start);

}

