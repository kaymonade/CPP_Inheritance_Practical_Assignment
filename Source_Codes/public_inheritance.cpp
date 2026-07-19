#include <iostream>
using namespace std;

class Parent {

public:

    void message() {

        cout << "Public Inheritance Example"
             << endl;
    }
};

class Child : public Parent {

};

int main() {

    Child c;

    c.message();

    return 0;
}