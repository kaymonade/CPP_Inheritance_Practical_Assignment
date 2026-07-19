#include <iostream>
using namespace std;

class Mid1 {

public:

    void show() {

        cout << "Function from Mid1"
             << endl;
    }
};

class Mid2 {

public:

    void show() {

        cout << "Function from Mid2"
             << endl;
    }
};

class Final : public Mid1, public Mid2 {

};

int main() {

    Final f;

    f.Mid1::show();
    f.Mid2::show();

    return 0;
}