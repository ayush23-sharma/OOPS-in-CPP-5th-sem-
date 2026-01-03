#include<iostream>
using namespace std;

class c2;

class c1{
    int value1;

    public:
        void input(int a){
            value1=a;
        }

        friend void max(c1 &,c2 &);
};

class c2{
    int value2;

    public:
        void input(int b){
            value2=b;
        }

        friend void max(c1 &,c2 &);
};


void max(c1 &x, c2 &y){
    if(x.value1>y.value2){
        cout<<"max="<<x.value1<<endl;
    }
    else cout<<"max="<<y.value2<<endl;
}

int main(){
    int u,v;
    c1 o1;
    c2 o2;

    cout<<"enter two numbers: ";
    cin>>u>>v;

    o1.input(u);
    o2.input(v);

    max(o1,o2);
}