#include <iostream>
using namespace std;

class A;
class B {
    public:
        void showSum(A obj);
};

class A {
    private:
        int x = 5;

        friend void B::showSum(A obj);
};

void B::showSum(A obj) {
    cout << "Sum is : " << obj.x + 10 << endl;
};

int main() {
    A a;
    B b;
    b.showSum(a);
}