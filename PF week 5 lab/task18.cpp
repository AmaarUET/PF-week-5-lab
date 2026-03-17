#include <iostream>
     using namespace std;
    int main()
    {
        for(int i=0;i<=5;i=i++){
            cout<<"------Library management system-------"<<endl;
            cout<<"1.add book"<<endl;
            cout<<"2.view book"<<endl;
            cout<<"3.burrow book"<<endl;
            cout<<"4.issue book"<<endl;
            cout<<"5.exit"<<endl;
            cout<<"enter choice"<<endl;
            int choice;
            cin>>choice;
            if(choice==1){
                cout<<"enter book added:"<<endl;
                string bookadd;
                cin>>bookadd;
                cout<<"you added a book:"<<bookadd<<endl;
            }
            if(choice==2){
                cout<<"enter book view:"<<endl;
                string bookview;
                cin>>bookview;
                cout<<"you view book:"<<bookview<<endl;
            }if(choice==3){
                cout<<"enter book burrow:"<<endl;
                string bookburrow;
                cin>>bookburrow;
                cout<<"you burrow book:"<<bookburrow<<endl;
            }if(choice==4){
                cout<<"enter book issue :"<<endl;
                string bookissue;
                cin>>bookissue;
            }if(choice==5){
                cout<<"exit library system.Goodbye!"<<endl;
            }
        }
    }