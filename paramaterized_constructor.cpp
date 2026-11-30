#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    int id, age, noOfSubjects;
    string name;

    Student(int id, int age, string name, int noOfSubjects) {
        this->id = id;
        this->age = age;
        this->name = name;
        this->noOfSubjects = noOfSubjects;
    }

    void print() {
        cout << id << " " << name << " " << age << " " << noOfSubjects << endl;
    }
};

int main() {
    Student a(1, 15, "Ranu", 6);
    Student b(2, 16, "Rahul", 5);

    
    a.print();
    b.print();
}