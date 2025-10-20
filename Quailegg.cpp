#ifndef QUAILEGG_H
#define QUAILEGG_H
#include <iostream>
#include <string>
#include "EggH.cpp"


using namespace std;

class Quailegg : public EggH {
    public:
        const string size = "small";
        const string flavor = "Tastes like an expensive egg";
        Quailegg() {

        }

        ~Quailegg() {
            
        }

    public:
        void eat_egg() override {
            cout << flavor << endl;
        };
};  
#endif

