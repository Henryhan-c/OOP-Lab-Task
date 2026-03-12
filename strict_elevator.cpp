#include <iostream>
using namespace std;

class Elevator {
private:
    int currentFloor;
    double currentWeight;
    const double maxWeight;

public:
    Elevator(int floor = 1, double weight = 0.0) 
        : currentFloor(floor), currentWeight(weight), maxWeight(500.0) {}

    Elevator& loadPassenger(double weight) {
        if (currentWeight + weight > maxWeight) {
            cout << "Error: Weight exceeds 500.0kg. Passenger rejected." << endl;
        } else {
            currentWeight += weight;
        }
        return *this;
    }

    Elevator& goToFloor(int floor) {
        if (floor < 1 || floor > 10) {
            cout << "Error: Floor " << floor << " is out of bounds." << endl;
        } else {
            currentFloor = floor;
        }
        return *this;
    }

    bool operator==(const Elevator& other) const {
        return currentFloor == other.currentFloor;
    }

    int getCurrentFloor() const { return currentFloor; }
    double getCurrentWeight() const { return currentWeight; }

    ~Elevator() {
        cout << "Elevator powering down at floor " << currentFloor << endl;
    }
};

int main() {
    Elevator e1(1, 0);
    e1.loadPassenger(400.0).loadPassenger(150.0).goToFloor(5).goToFloor(12);

    return 0;
}