#include<iostream>
using namespace std;

void divide(int x, int y, int z){
    cout<<"Inside function:"<<endl;
    if((x-y)!=0){
        int r=z/(x-y);
        cout<<r<<endl;
    }
    else{
        throw(x-y);
    }
}

int main(){
    try{
        cout<<"Inside try"<<endl;
        divide(10,20,30);
        divide(10,10,20);
    }
    catch(int i){
        cout<<"Caught exception"<<endl;
    }
    return 0;
}