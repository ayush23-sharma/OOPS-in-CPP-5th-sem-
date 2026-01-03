#include<bits/stdc++.h>
using namespace std;

class string1{
		char *name;
		int length;
		
		public:
			string1(){
				length=0;
				name=new char[length+1];
			}
			string1(char *s){
				length=strlen(s);
				name=new char[length+1];
				strcpy(name,s);
			}
			
			void display(){
				for(int i=0;i<=length;i++){
					cout<<name[i];
				}
				cout<<endl;
			}
			void join(string1 &a , string1 &b){
				length=a.length+b.length;
				name=new char[length+1];
				strcpy(name, a.name);
				strcat(name, b.name);
			}
};

int main(){
	char *first="Ayush";
	string1 name1(first);
	string1 name2("Sharma");
	string1 name3("hello");
	
	string1 S1,S2;
	S1.join(name1,name2);
	S2.join(S1,name3);
	
	name1.display();
	name2.display();
	name3.display();
	S1.display();
	S2.display();
}