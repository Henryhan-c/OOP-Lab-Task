#include <iostream>
using namespace std;

class CinemaRow {
private:
    bool* seats;
    int numSeats;

public:
    CinemaRow(int n) {
        numSeats = n;
        seats = new bool[n];
        for (int i = 0; i < n; i++) {
            seats[i] = false;
        }
    }

    void bookSeat(int index) {
        if (index < 0 || index >= numSeats) {
            cout << "Error: Seat index " << index << " is out of bounds." << endl;
            return;
        }
        if (seats[index]) {
            cout << "Error: Seat " << index << " is already booked." << endl;
            return;
        }
        seats[index] = true;
        cout << "Seat " << index << " booked successfully." << endl;
    }

    bool operator[](int index) {
        return seats[index];
    }

    ~CinemaRow() {
        delete[] seats;
        cout << "Row memory freed." << endl;
    }
};

int main() {
    CinemaRow row(5);
    row.bookSeat(2);
    row.bookSeat(2);
    row.bookSeat(8);
    cout << "Is seat 2 booked? " << (row[2] ? "Yes" : "No") << endl;

    return 0;
}


// **Predicted output:**

// Seat 2 booked successfully.
// Error: Seat 2 is already booked.
// Error: Seat index 8 is out of bounds.
// Is seat 2 booked? Yes
// Row memory freed.