#include<iostream>
using namespace std;

void right_triangle(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<i;
        }
        cout<<endl;
    }
}

int main(){
    int n;
    cout<<"Enter triangle size: "<<endl;
    cin>>n;

    cout<<"Pattern:"<<endl;
    right_triangle(n);
    return 0;
}