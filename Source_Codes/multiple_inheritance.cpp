#include <iostream>
using namespace std;

class Mid1 {

public:

    void Mid1_function() {

        cout << "Mid1 Function"
             << endl;
    }
};

class Mid2 {

public:

    void Mid2_function() {

        cout << "Mid2 Function"
             << endl;
    }
};

class Final : public Mid1, public Mid2 {

};

int main() {

    Final f;

    f.Mid1_function();
    f.Mid2_function();

    return 0;
}