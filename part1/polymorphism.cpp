#include <iostream>
using namespace std;

// FUNCTION OVERLOADING-----------

class Calc {
    public:
    void calculateValue(int r) {
        cout<< 3.14 * r * r<<endl;
    };

    void calculateValue(int l, int b) {
        cout<<l * b<<endl;
    };
};

// int main() {
//     Calc Ans;
//     Ans.calculateValue(2);
//     Ans.calculateValue(3, 6);
// }

// OPERATOR OVERLOADING------------

class Complex {
    
    int real;
    int img;

    public:
        Complex() {};

        Complex(int real, int img) {
            this->real = real;
            this->img = img;
        }

        void display() {
            cout << real << " +i" << img;
        }

        Complex operator + (Complex  &C) {
            Complex ans;
            ans.real = real + C.real;
            ans.img = img + C.img;
            return ans;
        }
};

int main() {
    Complex C1(2, 3);
    Complex C2(4, 6);

    Complex C3 = C1+C2;
    C3.display();
}