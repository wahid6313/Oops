#include <iostream>
using namespace std;

class Customer {
    string name;
    int balance;
    int *data;

public:
    Customer()
    {
        name = "wahid ali";
        balance = 23;
        data = new int;
        *data = 20;
    }
        Customer(string name, int balance) {
            this->name = name;
            this->balance = balance;
        }

        

        void display()
        {
            cout << name << " " << balance << " " <<  data << endl;
        }

        ~Customer() {
            cout << "distructure is called";
        }
};

int main() {
    Customer A1;
    Customer A2("ali", 10000);
    A1.display();
    A2.display();
}