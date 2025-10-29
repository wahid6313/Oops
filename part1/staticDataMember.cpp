#include <iostream>
using namespace std;

class Customer {
    string name;
    int balance;
    static int totCust;
    static int totBalance;

public:
    Customer(string name, int balance) {
        this->name = name;
        this->balance = balance;
        totCust++;
        totBalance += balance;
    }
    static void accFuntion() {
        cout << "total Customer Access Function: " << totCust << endl;
    }
    void display() {
        cout << name << " " << balance << endl;
    }
    void totCustomer() {
        cout << "Total customer : " << totCust << endl;
    }
    void BalanceTotal() {
        cout << "Total Balance : " << totBalance << endl;
    }
};
int Customer::totCust = 0;
int Customer::totBalance = 0;

int main() {
    Customer A("wahid", 22);
    Customer B("ali", 23);
    A.display();
    B.display();
    Customer::accFuntion();
    // A.totCustomer();
    A.BalanceTotal();
}