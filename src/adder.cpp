//adder.cpp
#include "adder.h"
#include "registry.h"
#include "commands/date_get.h"
#include "commands/clear_screen.h"
#include "commands/dice.h"

//core adder
void adding_regsCORE(Registry& reg) {

        
    reg.add("hi", []() {
            return "hello My name is Jesse How can I help you today?";
        });

    reg.add("hello", []() {
            return "hello My name is Jesse How can I help you today?";
        });

    reg.add("yo", []() {
            return "hello My name is Jesse How can I help you today?";
        });

    reg.add("hey", []() {
            return "hello My name is Jesse How can I help you today?";
        });

    reg.add("what your name", []() {
            return "My name is Jesse!";
        });

    reg.add("your name", []() {
            return "My name is Jesse!";
        });

    reg.add("jesse", []() {
            return "Yes?";
        });

    reg.add("help", []() {
            return R"(  
        === Jesse ===

        time            Show current time
        clear / cls     Clear terminal
        dice            Roll a dice
        exit / quit     Exit Jesse

        ================
        )";
        });



}

//Super-core adder 
void adding_regsSUPERCORE(Registry& reg) {


    reg.add("time",getCurrentTime);
  reg.add("date",getCurrentTime);

    reg.add("clear",clearScreen);


    reg.add("cls",clearScreen);

    reg.add("exit",[](){



        return "___EXIT___";

    });
    reg.add("quit",[](){

        return "___EXIT___"; 
        
    });

    reg.add("dice",rollDice);



}
