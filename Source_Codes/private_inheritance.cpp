#include <iostream>
using namespace std;

class Base {

public:

    int value = 500;
};

class Derived : private Base {

public:

    void show() {

        cout << "Value = "
             << value << endl;
    }
};

int main() {

    Derived d;

    d.show();

    return 0;
}