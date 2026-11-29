#include <iostream>
using namespace std;

class Student {
public:
    string name;

    void whoAmI() {
        cout << "my name: " << this->name << endl;
        cout << "my address: " << this << endl;
    }
};

int main() {
    Student a; a.name = "Ranu";
    Student b; b.name = "Rahul";

    cout << "address of a: " << &a << endl;
    a.whoAmI();

    cout << "address of b: " << &b << endl;
    b.whoAmI();
    return 0;
}