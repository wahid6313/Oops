#include <iostream>
using namespace std;

class Engineer {
    public:
        string specifications;

        void work() {
            cout << "i am engenner in :" << specifications << endl;
            ;
        }
        Engineer() {
            cout << "Engineer \n";
        }
};
class Yuotuber {
    public:
        int subscriptions;

        void count() {
            cout << " i have a subcriptions : " << subscriptions << endl;
        }
        Yuotuber() {
            cout << "Youtuber \n";
        }
};

class Content: public Engineer, public Yuotuber {
    public:
        Content(string specifications, int subscriptions) {
            this->specifications = specifications;
            this->subscriptions = subscriptions;
        }

        void display() {
            cout << "I am a " << specifications << " student and I have a  " << subscriptions << " subscriptions." << endl;
        }
        Content() {
            cout << "Content \n";
        }
};

int main() {
    Content A1;
}