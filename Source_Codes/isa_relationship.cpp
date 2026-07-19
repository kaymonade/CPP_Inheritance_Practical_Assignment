#include <iostream>
using namespace std;

class Person {

public:

    void introduce() {

        cout << "I am a Person"
             << endl;
    }
};

class Student : public Person {

public:

    void study() {

        cout << "Student is studying"
             << endl;
    }
};

class ScholarshipStudent : public Student {

public:

    void scholarship() {

        cout << "Scholarship Student"
             << endl;
    }
};

int main() {

    ScholarshipStudent s;

    s.introduce();
    s.study();
    s.scholarship();

    return 0;
}