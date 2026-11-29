#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    int id;
    int age;
    string name;

    void Details() {
         cout << name << endl;
         cout << age << endl;
         cout << id << endl;
        }
    
};

int main() {
    Student a;
    a.id = 1;
    a.age = 15;
    a.name = "Ranu";

    Student b;
    b.id = 2;
    b.age = 16;
    b.name = "Rahul";

    a.Details();
    b.Details();

    return 0;
}