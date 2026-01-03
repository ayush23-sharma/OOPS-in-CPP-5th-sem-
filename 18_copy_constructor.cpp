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
			
			integer(float m, int n ){
				x=m+1;
				y=n;
			}
			
			integer(integer &i){
				x=i.x;
				y=i.y;
			}
			
			
			void display(){
				cout<<x<<endl;
				cout<<y<<endl;
			}
};

int main(){
	integer a;
	integer b(3.0f,3); //parametric constructor
	integer c(b); //copy constructor
	
	cout<<"values for object a: ";
	a.display();
	cout<<"values for object b: ";
	b.display();
	cout<<"values for object c: ";
	c.display();
}