#include<iostream> //check why bits not working
using namespace std;

class FLOAT{
    float a;
    public:
        FLOAT() {}
        FLOAT(float x) {
            a=x;
        }
        FLOAT operator +(FLOAT obj){
            FLOAT temp;
            temp.a=a+obj.a;
            return temp;
        }
        FLOAT operator -(FLOAT obj){
            FLOAT temp;
            temp.a=a-obj.a;
            return temp;
        }
        FLOAT operator *(FLOAT obj){
            FLOAT temp;
            temp.a=a*obj.a;
            return temp;
        }
        FLOAT operator /(FLOAT obj){
            FLOAT temp;
            temp.a=a/obj.a;
            return temp;
        }
        void display(){
            cout<<a<<endl;
        }
};

int main(){
    FLOAT o1(2),o2(3),o3;
    o3=o1+o2;
    cout<<"o1+o2 = ";
    o3.display();

    o3=o1-o2;
    cout<<"o1-o2 = ";
    o3.display();

    o3=o1*o2;
    cout<<"o1*o2 = ";
    o3.display();

    o3=o1/o2;
    cout<<"o1/o2 = ";
    o3.display();

    return 0;
}