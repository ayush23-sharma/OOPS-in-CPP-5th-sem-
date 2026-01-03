#include<iostream>
using namespace std;
class  matrix{
    int m[3][3];

    public:
        void read(void){
            cout<<"Write matrix elements(3*3):"<<endl;
            for(int i=0;i<3;i++){
                for(int j=0;j<3;j++) cin>>m[i][j];
            }
        }
        
        void display(void){
            cout<<"Your matrix:"<<endl;
            for(int i=0;i<3;i++){
                for(int j=0;j<3;j++){
                    cout<<m[i][j]<<" ";
                }
                cout<<endl;
            }
        }

        friend matrix trans(matrix);
};

matrix trans(matrix m1){
    matrix m2;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++) m2.m[i][j]=m1.m[j][i];
    }
    return m2;
}

int main(){
    matrix o1;
    o1.read();
    o1.display();
    matrix o2=trans(o1);
    o2.display();
}