#ifndef GOODEGG_H
#define GOODEGG_H
#include <iostream>
#include <string>
#include "EggH.cpp"


using namespace std;

class Goodegg : public EggH {
    public:
        const string size = "Large";
        const string flavor = "Tastes like an eggy egg";
        Goodegg() {

        }

        ~Goodegg() {
            
        }

    public:
        void eat_egg() override {
            cout << flavor << endl;
        };
};  
#endif

