#include<iostream>
using namespace std;

class A {
public:
    virtual void show() { cout << "A\n"; }
};

class B : public A {
public:
    void show() { cout << "B\n"; }
};

int main() {
    A* ptr = new B();   // new B() creates object at runtime in heap(unnamed object called dynamic object)
    ptr->show();        // dynamic binding happens here, but at runtime---(2)

    //if virtual keyword removed, during (2), it not looks at vtable or vptr at all. it just remember that i am pointer of an object of class A ,and executes accordingly.

    B obj;
    obj.show();  //method overriding through static binding(happens at compile time)(no need of virtual keyword)
}
