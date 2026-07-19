#include <iostream>
using namespace std;

class Base {

public:

    void display() {

        cout << "Base Function"
             << endl;
    }
};

class Mid1 : virtual public Base {

};

class Mid2 : virtual public Base {

};

class Final : public Mid1, public Mid2 {

};

int main() {

    Final f;

    f.display();

    return 0;
}