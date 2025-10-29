#include <iostream>
using namespace std;

class Human {
    public:
    string name;
    int age;
};
class Person: private Human {
    int weight;
    
    public:
    void func(string name) {
        this->name = name;
    }
    void display() {
        cout << "name is : " << name << endl;
    }
};

int main()
{
    Person A;
    A.func("wahid");
    A.display();
}