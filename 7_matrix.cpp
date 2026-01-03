#include<iostream>
#include<vector>
using namespace std;

vector<vector<int>> matrix(int m, int n){
    //vector<vector<int>> mat;    (wrong because array created of size 0, so mat[i][j does not exist)
    vector<vector<int>> mat(m,vector<int>(n,0)); //vector<int>(n,0)=temporary vector of size n passed into mat.
    cout<<"Enter matrix elements:"<<endl;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>mat[i][j];
            //cout<<"done!"; (printed after enter, not space.)
        }
    }
    return mat;
}

int main(){
    int m,n;
    cout<<"Enter m:"<<endl;
    cin>>m;
    cout<<"Enter n:"<<endl;
    cin>>n;
    vector<vector<int>> vec=matrix(m,n);
    cout<<"The elements are:"<<endl;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){cout<<vec[i][j]<<" ";}
        cout<<endl;
    }
}