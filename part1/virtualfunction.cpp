#include <iostream>
using namespace std;

class Animal {
    public:
    virtual void speak() {
        cout << "hu hu" << endl;
    }
    // virtual void speak() = 0; // abstrack class ( iska kabhi object nahi banega )
};

class Dog: public Animal {
    public:
    void speak() {
        cout << "bark" << endl;
    }
};

int main() {
    Animal *P;
    P = new Dog();
    P->speak();  //runtime par decide karna hai jab virtual dikhe to samjh jao runtime par deicde hoga na ki compile time par aur runtime me   dekhenge ki kiska address p store kar ke rakha hai.
}