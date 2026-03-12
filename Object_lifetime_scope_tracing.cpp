#include <iostream>
using namespace std;

class Flashlight {
private:
    int id;

public:
    Flashlight(int id) {
        this->id = id;
        cout << "Flashlight " << id << " created." << endl;
    }

    ~Flashlight() {
        cout << "Flashlight " << id << " destroyed." << endl;
    }
};

void useLight() {
    Flashlight f2(2);
}

int main() {
    Flashlight f1(1);
    {
        Flashlight f3(3);
    }
    useLight();
    Flashlight f4(4);
    return 0;
}


// **Manual trace:**

// Flashlight 1 created.
// Flashlight 3 created.
// Flashlight 3 destroyed.
// Flashlight 2 created.
// Flashlight 2 destroyed.
// Flashlight 4 created.
// Flashlight 4 destroyed.
// Flashlight 1 destroyed.