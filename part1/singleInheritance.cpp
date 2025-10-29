#include <iostream>
using namespace std;

class Human {
    protected:
        string name;
        int age;
    
    public:
        Human(string name, int age) {
            this->name = name;
            this->age = age;
        }
        void prt() {
            cout << "worked successfull \n";
        }
};

class Student: public Human {
    int roll, fees;

    public:
        Student(string name, int age, int roll, int fees):Human(name, age) {
            // this->name = name;
            // this->age = age;
            this->roll = roll;
            this->fees = fees;
        }

        void display() {
            cout << name << " " << age << " " << roll << " " << fees << endl;
        }
};

int main() {
    Student A1("wahid", 22, 10, 1000);
    A1.display();
    A1.prt();
}