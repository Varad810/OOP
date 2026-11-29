#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    string name;

    Student() { // runs automatically when an object is created.same as class name, no return type.
        name = "unknown";
        cout << "constructor called for " << name << endl;
    }

    ~Student() { // runs automatically when an object is destroyed. same as class name with ~ prefix, no return type.
        cout << "destructor called for " << name << endl;
    }
};

int main() {

    cout << "main starts\n";


    Student a;
    a.name = "Ranu";
    Student b;
    b.name = "Rahul";


    cout << "main ends\n";
}