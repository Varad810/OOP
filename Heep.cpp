#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    string name;
    Student(string n) : name(n){ // name(n) == this->name = n; 
        cout << name << " created\n";
    }

    ~Student() {
        cout << name << " destroyed\n"; 
    }
};

int main() {
    Student a("StackStudent"); 
    Student *p = new Student("HeapStudent"); 

    cout << p->name << endl;

    delete p;  

    cout << "main ends\n"; 
}