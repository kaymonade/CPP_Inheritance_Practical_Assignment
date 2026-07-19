#include <iostream>
using namespace std;

class Base {

public:

    void displayBase() {

        cout << "This is Base Class" << endl;
    }
};

class Derived : public Base {

public:

    void displayDerived() {

        cout << "This is Derived Class" << endl;
    }
};

int main() {

    Derived obj;

    obj.displayBase();
    obj.displayDerived();

    return 0;
}