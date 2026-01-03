#include<iostream>
using namespace std;

class time{
    int hours;
    int minutes;

    public:
        void get_time(int h, int m){
            hours=h;
            minutes=m;
        }

        void put_time(void){
            cout<<hours<<":";
            cout<<minutes<<endl;
        }

        void sum(time t1,time t2){
            minutes=t1.minutes+t2.minutes;
            hours=minutes/60;
            minutes=minutes%60;
            hours=hours+t1.hours+t2.hours;
        }
};

int main(){
    time T1,T2,T3;
    T1.get_time(2,45);
    T2.get_time(3,30);
    T3.sum(T1,T2);
    cout<<"Two times:"<<endl;
    T1.put_time();
    cout<<"and"<<endl;
    T2.put_time();
    cout<<"Result= ";
    T3.put_time();
}