#include<bits/stdc++.h>
using namespace std;

class B{
    int a;
    public:
        int b;
        void set_ab(){
            a=5,b=10;
        }
        int get_a(){
            return a;
        }
        void show_a(){
            cout<<a<<endl;
        }
};

class D: private B{
    int c;
    public:
        void mul(){
            set_ab();
            c=b*get_a();
        }
        void display(){
            cout<<"display:"<<endl;
            cout<<get_a()<<endl;
            cout<<b<<endl;
            cout<<c<<endl;
        }
};

int main(){
    D d;
    d.mul();
    d.display();
    return 0;
}