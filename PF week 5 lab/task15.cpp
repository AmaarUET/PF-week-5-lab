#include <iostream>
using namespace std;
main()
{
int num1,num2;
for(int i =0 ;i<=6 ;i++){
    cout<<"---------simple calculation--------------"<<endl;
    cout<<"1.addition"<<endl;
    cout<<"2.subtraction"<<endl;
    cout<<"3.multiplication"<<endl;
    cout<<"4.division" <<endl;
    cout<<"5.clear screen"<<endl;
    cout<<"6.exit"<<endl;
    cout<<"Enter your choice (1-6):"<<endl;
    int choice;
    cin>>choice;
    if(choice==1){
        cout<<"Enter first number:"<<endl;
    cin>>num1;
    cout<<"enter the second number:"<<endl;
    cin>>num2;
    int sum;
    sum=num1+num2;
    cout<<"result:"<<sum<<endl;}
    else if (choice==2){
         cout<<"Enter first number:"<<endl;
    cin>>num1;
    cout<<"enter the second number:"<<endl;
    cin>>num2;
    int sub;
    sub=num1-num2;
    cout<<"result:"<<sub<<endl;
    }
    else if (choice==3){
         cout<<"Enter first number:"<<endl;
    cin>>num1;
    cout<<"enter the second number:"<<endl;
    cin>>num2;
    int multiple;
    multiple=num1*num2;
    cout<<"result:"<<multiple<<endl;
    }
    else if (choice==4){
         cout<<"Enter first number:"<<endl;
    cin>>num1;
    cout<<"enter the second number:"<<endl;
    cin>>num2;
    int div;
    div=num1/num2;
    cout<<"result:"<<div<<endl;
    }
    else if(choice==6){
        cout<<"end program"<<endl;
    }


}  
}