#include <iostream>
using namespace std;

class Base {

public:

    int number = 100;
};

class Derived : protected Base {

public:

    void display() {

        cout << "Number = "
             << number << endl;
    }
};

int main() {

    Derived d;

    d.display();

    return 0;
}