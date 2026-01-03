#include<iostream>
using namespace std;

class student{
    int rollNumber;
    float cgpa;
    string name;

    public:
        int get_cgpa(){
            cout<<"enter your cgpa:"<<endl;
            cin>>cgpa;
        }

        int print_cgpa(){
            cout<<"your cgpa= "<<cgpa<<endl;
        }
};

int main(){
    student s1,s2;

    s1.get_cgpa();
    s1.print_cgpa();

    s2.get_cgpa();
    s2.print_cgpa();
    
    return 0;
}