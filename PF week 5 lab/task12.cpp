#include <iostream>
using namespace std;
main()
{
    string username,password;
    string studentname;
    int studentage;
    string coursename ="";
    for(int i=0; i<=3 ;i=i+1){
        cout<<"enter username:";
        cin>>username;
        cout<<"enter password:";
        cin>>password;
        if(username == "admin"&& password=="1082"){
            cout<<"login successfully"<<endl;
        }
        else{
            cout<<"wrong login"<<endl;
        }
        if(i==3 && !(username=="admin" && password =="1082" )){
            cout<<"too much attempt"<<endl;

        }
        for(i =0 ; i<5 ; i++){
            cout<<endl<<"---------university management system----------"<<endl;;
            cout<<"1.add student"<<endl;
            cout<<"2.view student"<<endl;
            cout<<"3.add cource"<<endl;
            cout<<"4.exit"<<endl;
            cout<<"enter the choice:";
            int choice;
            cin>>choice;
            if(choice == 1){
            cout<<"enter student name:";
            cin>>studentname;
            cout<<"enter student age:";
            cin>>studentage;
            cout<<"student added successfully"<<endl;
        }
        else if(choice==2)
        {
            if(studentname !=""){
                cout<<"student name:"<<studentname<<endl;
                cout<<"student age:"<<studentage<<endl;
            }
            else{cout<<"no student record found"<<endl;}
        }
        else if(choice==3){
            cout<<"cource added:"<<endl;
            cin>>coursename;
            cout<<"course added"<<coursename<<endl;
        }
        else if (choice==4){
            cout<<"program exit"<<endl;

        }
        else{
            cout<<"invalid"<<endl;}
        }
    }
}