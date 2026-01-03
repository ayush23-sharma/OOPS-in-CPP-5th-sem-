#include <iostream>
using namespace std;

class GrandParent {
public:
    GrandParent() {
        cout << "GrandParent constructor called" << endl;
    }
    void displayGrandParent() {
        cout << "I am the GrandParent" << endl;
    }
};

class Parent1 : virtual public GrandParent {
public:
    Parent1() {
        cout << "Parent1 constructor called" << endl;
    }
    void displayParent1() {
        cout << "I am Parent1" << endl;
    }
};

class Parent2 : public virtual GrandParent {
public:
    Parent2() {
        cout << "Parent2 constructor called" << endl;
    }
    void displayParent2() {
        cout << "I am Parent2" << endl;
    }
};


class Child : public Parent1, public Parent2 {
public:
    Child() {
        cout << "Child constructor called" << endl;
    }
    void displayChild() {
        cout << "I am the Child" << endl;
    }
};

int main() {
    Child obj;

    cout <<endl<< "Accessing members:"<<endl;
    obj.displayGrandParent(); 
    obj.displayParent1();
    obj.displayParent2();
    obj.displayChild();

    return 0;
}
