#include <iostream>
using namespace std;

class Base {

public:

    Base() {

        cout << "Base Constructor Called"
             << endl;
    }
};

class Derived : public Base {

public:

    Derived() {

        cout << "Derived Constructor Called"
             << endl;
    }
};

int main() {

    Derived d;

    return 0;
}