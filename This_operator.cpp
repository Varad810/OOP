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
    Student a; 
    a.name = "Ranu";
    Student b; 
    b.name = "Rahul";

    
    a.whoAmI();
    b.whoAmI();
    
    return 0;
}