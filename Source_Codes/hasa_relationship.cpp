#include <iostream>
using namespace std;

class SharpPencil {

public:

    void write() {

        cout << "Writing with pencil"
             << endl;
    }
};

class Student {

private:

    SharpPencil pencil;

public:

    void usePencil() {

        pencil.write();
    }
};

int main() {

    Student s;

    s.usePencil();

    return 0;
}