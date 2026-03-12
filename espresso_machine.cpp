#include <iostream>
using namespace std;

class EspressoMachine {
private:
    int waterLevel;
    int coffeeBeans;
    static int idCounter;
    int id;

public:
    EspressoMachine(int water, int beans) {
        waterLevel = water;
        coffeeBeans = beans;
        id = ++idCounter;
    }

    void brew() {
        if (waterLevel < 30 || coffeeBeans < 10) {
            cout << "Refill needed. Cannot brew." << endl;
            return;
        }
        waterLevel -= 30;
        coffeeBeans -= 10;
        cout << "Brew successful. Remaining -> Water: " << waterLevel << "ml, Beans: " << coffeeBeans << "g" << endl;
    }

    EspressoMachine operator+(const EspressoMachine& other) {
        return EspressoMachine(waterLevel + other.waterLevel, coffeeBeans + other.coffeeBeans);
    }

    ~EspressoMachine() {
        cout << "Machine " << id << " shutting down." << endl;
    }
};

int EspressoMachine::idCounter = 0;

int main() {
    EspressoMachine m1(20, 5);
    EspressoMachine m2(20, 10);
    m1.brew();
    EspressoMachine m3 = m1 + m2;
    m3.brew();

    return 0;
}


// **Predicted output:**

// Refill needed. Cannot brew.
// Brew successful. Remaining -> Water: 10ml, Beans: 5g
// Machine 3 shutting down.
// Machine 2 shutting down.
// Machine 1 shutting down.