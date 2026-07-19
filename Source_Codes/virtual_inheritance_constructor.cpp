#include <iostream>
using namespace std;

class Base {

public:

    Base() {

        cout << "Base Constructor"
             << endl;
    }
};

class Mid1 : virtual public Base {

};

class Mid2 : virtual public Base {

};

class Final : public Mid1, public Mid2 {

public:

    Final() {

        cout << "Final Constructor"
             << endl;
    }
};

int main() {

    Final f;

    return 0;
}