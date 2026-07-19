#include <iostream>
using namespace std;

class Base {

private:
    int privateData = 10;

protected:
    int protectedData = 20;

public:
    int publicData = 30;

    void showPrivate() {

        cout << "Private Data = "
             << privateData << endl;
    }
};

class Derived : public Base {

public:

    void display() {

        cout << "Protected Data = "
             << protectedData << endl;

        cout << "Public Data = "
             << publicData << endl;
    }
};

int main() {

    Derived d;

    d.showPrivate();
    d.display();

    return 0;
}