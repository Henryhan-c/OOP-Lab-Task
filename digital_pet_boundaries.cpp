#include <iostream>
using namespace std;

class DigitalPet {
private:
    int hunger;
    int energy;

public:
    DigitalPet(int hunger, int energy) {
        this->hunger = hunger;
        this->energy = energy;
    }

    DigitalPet& feed() {
        hunger -= 20;
        if (hunger < 0) {
            hunger = 0;
            cout << "Hunger is bounded at 0." << endl;
        }
        return *this;
    }

    DigitalPet& sleep() {
        energy += 30;
        if (energy > 100) {
            energy = 100;
            cout << "Energy is bounded at 100." << endl;
        }
        return *this;
    }

    // prefix ++pet
    DigitalPet& operator++() {
        energy -= 10;
        if (energy < 0) energy = 0;
        hunger += 10;
        if (hunger > 100) hunger = 100;
        return *this;
    }

    // postfix pet++
    DigitalPet operator++(int) {
        DigitalPet old = *this;
        energy -= 10;
        if (energy < 0) energy = 0;
        hunger += 10;
        if (hunger > 100) hunger = 100;
        return old;
    }

    void printStats() {
        cout << "Current Stats -> Hunger: " << hunger << ", Energy: " << energy << endl;
    }

    ~DigitalPet() {
        cout << "DigitalPet shutting down. Hunger: " << hunger << ", Energy: " << energy << endl;
    }
};

int main() {
    DigitalPet pet(10, 90);
    pet.feed().sleep();
    pet.printStats();

    return 0;
}


// **Predicted output:**
// Hunger is bounded at 0.
// Energy is bounded at 100.
// Current Stats -> Hunger: 0, Energy: 100
// DigitalPet shutting down. Hunger: 0, Energy: 100