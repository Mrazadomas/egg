#ifndef ROTTENEGG_H
#define ROTTENEGG_H
#include <iostream>
#include <string>
#include "EggH.cpp"
#include "Badegg.cpp"


using namespace std;

class Rottenegg : public EggH {
    public:
        const string size = "Large";
        const string flavor = "Tastes horrible...";
        Rottenegg() {

        }

        ~Rottenegg() {
            
        }

    public:
        void eat_egg() override {
            throw Badegg("You are trying to eat a rotten egg.... why?");
        };
};  
#endif
