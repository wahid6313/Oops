#include <iostream>
using namespace std;


class Person {
    protected:
        string name;
    public:
        void introduce() {
            cout << "my name is  : " << name << endl;
        }
};

class Employee: public Person {
    protected:
        int salary;
    public:
        void salar() {
            cout << "my salary is : " << salary << endl;
        }
};

class Manager: public Employee {
    public:
        string department;
        Manager(string name, int salary, string department) {
            this->name = name;
            this->salary = salary;
            this->department = department;
        }
        void depart() {
            cout << "my department is : " << department<< endl;
        }
};

int main() {
    Manager A1("wahid", 20000000, "finance");
    A1.depart();
    A1.salar();
    A1.introduce();
}
