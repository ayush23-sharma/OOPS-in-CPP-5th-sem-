#include<iostream> //check why bits not working
using namespace std;

class complex{
    public:
        int x,y;
        complex() {}  // default constructor for line 16 and line 23.
        complex(int a,int b){
            x=a;
            y=b;
        }
        complex operator +(complex);
};

complex complex::operator +(complex c){
    complex temp;
    temp.x=x+c.x; 
    temp.y=y+c.y;
    return temp;   
}

int main(){
    complex c1,c2,c3;
    c1=complex(25,35);
    c2=complex(16,27);
    c3=c1+c2; 
    cout<<c3.x<<" + "<<c3.y<<"i"<<endl;
    return 0;
}