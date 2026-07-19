#include <iostream>
using namespace std;

class Base {

public:

    void display() {

        cout << "Base Function"
             << endl;
    }
};

class Mid1 : public Base {

};

class Mid2 : public Base {

};

class Final : public Mid1, public Mid2 {

};

int main() {

    Final f;

    f.Mid1::display();
    f.Mid2::display();

    return 0;
}