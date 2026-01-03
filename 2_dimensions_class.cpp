#include<iostream>
using namespace std;

class room{
    float l;
    float b;
    float h;

    public:
        int get_volume();
        int print_volume();
};

int room::get_volume(){
    cout<<"enter length,breadth and height:"<<endl;
    cin>>l;
    cin>>b;
    cin>>h;
}

int room::print_volume(){
    cout<<"volume= "<<l*b*h;
}

int main(){
    room ayush;
    ayush.get_volume();
    ayush.print_volume();
    return 0;
}