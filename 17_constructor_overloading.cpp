#include<bits/stdc++.h>
using namespace std;

class integer{
		int x;
		int y;
		
		public:
			integer(){
				x=0;
				y=0;
			}
			
			integer(int m, int n ){
				x=m;
				y=n;
			}
			
			void display(){
				cout<<x<<endl;
				cout<<y<<endl;
			}
};

int main(){
	integer a;
	integer b(2,3);

	cout<<"values for object a: ";
	a.display();
	cout<<"values for object b: ";
	b.display();
}