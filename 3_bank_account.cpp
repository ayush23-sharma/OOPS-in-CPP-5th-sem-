#include<iostream>
using namespace std;

class bank_account{
    string name;
    long long account_number;
    string account_type;
    long long balance_amount;

    public:
        void initials(){
            cout<<"enter your name: "<<endl;
            getline(cin,name);
            //cin.ignore(); (unexpected input skips if used because nothing is in buffer).

            cout<<"enter your account number: "<<endl;
            cin>>account_number;
            cin.ignore(); //if not used, '\n' read as next input as getline does not skip that, unlike cin (which skipped it due to which it got added to buffer).

            cout<<"Enter your account type: ";
            getline(cin,account_type);

            cout<<"Enter current amount of money in your account: ";
            cin>>balance_amount;
        }

        void deposit(){
            int deposit;
            cout<<"how much money you want to deposit?"<<endl;
            cin>>deposit;

            while(deposit<0){
                cout<<"Invalid. Try again"<<endl;
                cin>>deposit;
            }

            balance_amount=balance_amount+deposit;
        }

        void withdraw(){
            char str;
            int sub;
            display();
            cout<<"Do you want to withdraw?(Y/N): ";
            cin>>str;
            if(str=='Y'){
                cout<<"How much?"<<endl;
                cin>>sub;
                while(sub>balance_amount){
                    cout<<"Please enter valid amount. Try again"<<endl;
                    cout<<"How much?"<<endl;
                    cin>>sub;
                }
                balance_amount=balance_amount-sub;
                cout<<"Successful.Thanks!"<<endl;
            }
            else if(str=='N'){
                cout<<"See you next time!"<<endl;
            }
            else{
                cout<<"Please enter valid choice. Try again"<<endl;
            }
        }

        void display(){
            cout<<"hello, "<<name<<endl;
            cout<<"your current balance= "<<balance_amount<<endl;
        }
};

int main(){
    bank_account b1;
    
    b1.initials();

    int to_do=0;
    
    while(to_do!=4){
        cout<<"what do you want next:"<<endl<<"deposit-->1"<<endl<<"withdraw-->2"<<endl<<"display-->3"<<endl<<"out-->4"<<endl;
        cin>>to_do;
    
        switch (to_do)
        {
        case 1:
            b1.deposit();
            break;
        case 2:
            b1.withdraw();
            break;
        case 3:
            b1.display();
            break;
        default:
            break;
        }
    }

    return 0;
}