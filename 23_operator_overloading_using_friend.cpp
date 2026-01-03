#include<iostream> //check why bits not working
using namespace std;

const int size=3;
class vector{
    int v[size];
    public:
        vector();
        vector(int array[]);  
        friend vector operator *(int a, vector b);
        friend vector operator *(vector b,int a);
        void display() {
            for (int i = 0; i < size; i++)
            cout << v[i] << " ";
            cout << endl;
        }      
};

vector::vector(){
    for(int i=0;i<size;i++)
        v[i]=0;
}

vector::vector(int x[]){
    for(int i=0;i<size;i++)
        v[i]=x[i];
}
vector operator *(int a, vector b){
    vector c;
    for(int i=0;i<size;i++)
        c.v[i]=a+b.v[i];
        return c;
}
vector operator *(vector b,int a){
    vector c;
    for(int i=0;i<size;i++)
        c.v[i]=a*b.v[i];
        return c;
}

int main(){
    int x[size]={2,4,6};
    vector m;
    vector n=x;
    vector p,q; 
    p=2*m;
    q=n*2;

    cout<<"p: "<<endl;
    p.display();

    cout<<"q: "<<endl;
    q.display();

    return 0;
}