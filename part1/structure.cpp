#include <iostream>
using namespace std;

class Student {
    private:
        string name;
        int age;

    public:
    void setName(string s) {
        name = s;
        }

        string getName() {
            return name;
        }
};

int main() {
    Student s;
    s.setName("wahid ali");

    cout << s.getName() << endl;
}
