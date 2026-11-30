#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string gf;
    void chatWithGf() {                     
        cout << name << " is chatting with " << gf << endl;
    }

public:
    string name;

    Student(string name, string gf) {
        this->name = name;
        this->gf = gf;
    }

    void freeTime() {
        cout << "Free time...\n";
        chatWithGf();// inside the class
    }
};

int main() {
    Student a("Ranu", "Meenu");
    a.freeTime();
    return 0;
}