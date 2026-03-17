#include <iostream>
using namespace std;
main()
{
    string pin;
    int currentbalance,amountdeposit,amountwithdraw;
    for(int i =0 ; i<=3 ;i++){
        cout<<"Enter the ATM pin:";
        cin>>pin;
        if(pin == "1082"){
            cout<<"login successfully"<<endl;
        }
        else{cout<<"wrong pin";}
        if(i==3 && !(pin=="1082")){
            cout<<"too many attempt.card blocked"<<endl;
        }
        for(int i=0;i<5;i++){
            cout<<endl<<"-----------ATM MANU-------------"<<endl;
            cout<<"1.cheak balance:"<<endl;
            cout<<"2.deposit money:"<<endl;
            cout<<"3.withdraw money:"<<endl;
            cout<<"4.exit"<<endl;
            cout<<"Enter choice:"<<endl;
            int choice;
            cin>>choice;
            if(choice==1){
                cout<<"current balance:"<<endl;
                cin>>currentbalance;
                cout<<"current balance:"<<currentbalance<<endl;
            }
            else if(choice ==2){
                cout<<"Enter amount to deposit:";
                cin>>amountdeposit;
                cout<<"money deposit successfully"<<amountdeposit<<endl;
            }
            else if(choice==3){
                cout<<"Enter amount to withdraw:"<<endl;
                cin>>amountwithdraw;
                cout<<"please collect your cash"<<amountwithdraw<<endl;
            
            }else if(choice==4){
                cout<<"Thank you for using ATM";
            }
            }
        }
    }
