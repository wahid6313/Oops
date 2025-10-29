#include <iostream>
using namespace std;

class Human {
    public:
    string name;
    void display() {
        cout << "my name is : " << name << endl;
    }
};

class Engee: public virtual Human {
    public:
        string spec;
        void work() {
            cout << "specificaton is : " << spec <<  endl;
        }
};

class Yout: public virtual Human {
    public:
        int subs;
        void count() {
            cout << "subcription is :" << subs << endl;
        }
};

class Content: public Engee, public Yout {
    public:
    Content(string name, string spec, int subs) {
        this->name = name;
        this->spec = spec;
        this->subs = subs;
    }
};

int main() {
    Content A1("Wahid", "cse", 22);
    A1.display();
}