#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    int id, age;
    string name;

    Student(int id, int age, string name) {
        this->id = id;
        this->age = age;
        this->name = name;
        cout << "parameterized ctor\n";
    }

    Student(const Student &src) {
        this->id = src.id;
        this->age = src.age;
        this->name = src.name;
        cout << "copy ctor\n";
    }
};

int main() {
    Student a(1, 15, "Ranu");
    Student c = a;    // Student c(a); same as c = a; but this is copy initialization, not assignment           
  
    c.name = "Rahul";
    cout << a.name << " " << c.name << " " << endl;
}


// git add copy_constructor.cpp