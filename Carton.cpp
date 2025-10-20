#include <iostream>
#include "EggH.cpp"
#include "Goodegg.cpp"
#include "Rottenegg.cpp"
#include <vector>
#include <variant>

using namespace std;

class Carton {
    vector<variant<Goodegg, Rottenegg>> carton;

        Goodegg* egg1 = new Goodegg();
        Goodegg* egg2 = new Goodegg();
        Goodegg* egg3 = new Goodegg();
        Goodegg* egg4 = new Goodegg();
        Goodegg* egg5 = new Goodegg();
        Goodegg* egg6 = new Goodegg();
        Rottenegg* egg7 = new Rottenegg();
        Goodegg* egg8 = new Goodegg();
        Goodegg* egg9 = new Goodegg();
        Goodegg* egg10 = new Goodegg();
        Goodegg* egg11 = new Goodegg();
        Goodegg* egg12 = new Goodegg();

    public: Carton() {
        
    }

    void eatEgg(int num) {
        try {
            if (num == 1) {
                egg1->eat_egg();
                delete egg1;
            } else if (num == 2) {
                egg2->eat_egg();
                delete egg2;
            } else if (num == 3) {
                egg3->eat_egg();
                delete egg3;
            } else if (num == 4) {
                egg4->eat_egg();
                delete egg4;
            } else if (num == 5) {
                egg5->eat_egg();
                delete egg5;
            } else if (num == 6) {
                egg6->eat_egg();
                delete egg6;
            } else if (num == 7) {
                egg7->eat_egg();
                delete egg7;
            } else if (num == 8) {
                egg8->eat_egg();
                delete egg8;
            } else if (num == 9) {
                egg9->eat_egg();
                delete egg9;
            } else if (num == 10) {
                egg10->eat_egg();
                delete egg10;
            } else if (num == 11) {
                egg11->eat_egg();
                delete egg11;
            } else if (num == 12) {
                egg12->eat_egg();
                delete egg12;
            } else {
                cout << "not a valid number." << endl;
            }
        } catch (const Badegg& e) {
            cerr << e.what() << endl;
        }
    }
};
