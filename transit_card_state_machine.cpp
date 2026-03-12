#include <iostream>
using namespace std;

class TransitCard {
private:
    double balance;
    bool isActiveTrip;

public:
    TransitCard(double initialBalance) : balance(initialBalance), isActiveTrip(false) {}

    void tapIn() {
        if (isActiveTrip) {
            cout << "Error: Trip already in progress." << endl;
            return;
        }
        if (balance < 2.50) {
            cout << "Error: Insufficient balance." << endl;
            return;
        }
        isActiveTrip = true;
        cout << "Tapped in. Balance: $" << balance << endl;
    }

    void tapOut() {
        if (!isActiveTrip) {
            cout << "Error: No active trip." << endl;
            return;
        }
        balance -= 2.50;
        isActiveTrip = false;
        cout << "Tapped out. Balance: $" << balance << endl;
    }

    TransitCard& operator-=(double penalty) {
        balance -= penalty;
        cout << "Penalty applied. Balance: $" << balance << endl;
        return *this;
    }

    bool operator!() const {
        return balance == 0.0;
    }

    ~TransitCard() {
        cout << "Transit card destroyed. Final balance: $" << balance << endl;
    }
};

int main() {
    TransitCard card(5.00);

    card.tapIn();
    card.tapIn();
    card.tapOut();
    card.tapOut();

    card -= 5.00;

    TransitCard empty(0.0);
    if (!empty) {
        cout << "Card is empty." << endl;
    }

    return 0;
}