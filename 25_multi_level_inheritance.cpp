#include<iostream>
using namespace std;

class student{
    protected:
        int roll_no;
    public:
        void get_number(int a){
            roll_no=a;
        }
        void put_no(){
            cout<<roll_no;
        }
};

class test: public student{
    protected:
        float sub1;
        float sub2;
    public:
        void get_marks(float x, float y){
            sub1=x;
            sub2=y;
        }
        void put_marks(){
            cout<<"sub1 marks= "<<sub1<<endl;
            cout<<"sub2 marks= "<<sub2;
        }
};

class result:public test{ //set private and see difference.
    protected:
        float total;
    public:
        void display(){
            total=sub1+sub2;
            cout<<"total marks of "<<roll_no<<" are "<<total;
        }
};

int main(){
    result o1;
    //o1.roll_no=20;
    o1.get_number(2300);
    o1.put_no();
    cout<<endl;
    o1.get_marks(80,90);
    o1.put_marks();
    cout<<endl;
    //o1.total=
    o1.display();
}