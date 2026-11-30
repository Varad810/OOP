#include <iostream>
using namespace std;

class Student {
    float *gpa;
public:
    Student(float g) {
        gpa = new float(g);
        cout << "allocated gpa\n";
    }
    ~Student() {
        delete gpa;
        cout << "freed gpa\n";
    }
    float getGpa(){ 
        return *gpa; 
    }
};

int main() {
    Student a(8.5);
    cout << a.getGpa() << endl;
}