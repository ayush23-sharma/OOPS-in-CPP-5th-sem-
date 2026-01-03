#include <iostream>
#include <fstream>  
using namespace std;

int main() {
    string filename = "example.txt";

    ofstream outFile(filename); //with constructor 
    //or:
    //ofstream outFile;  
    //outFile.open(filename);  

    cout<<"Enter item name: ";
    char name[30];
    cin>>name;

    outFile<<name<<"\n";
    outFile.close();  

    cout << "Data written successfully!\n\n";

    ifstream inFile;  
    inFile.open(filename);
    inFile>>name;
    cout<<"Item name is: "<<name;

    inFile.close();  
    cout << "\nFile read complete!" << endl;

    return 0;
}
