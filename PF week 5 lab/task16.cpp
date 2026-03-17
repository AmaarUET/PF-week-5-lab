#include <iostream>
using namespace std;
main()
{
    for(int i=0;i<=6;i++){
        cout<<"-----Restaurant Management system------"<<endl;
        cout<<"1.view food manu"<<endl;
        cout<<"place order"<<endl;
        cout<<"3.view order status:"<<endl;
        cout<<"4.general bill"<<endl;
        cout<<"5.contact staff"<<endl;
        cout<<"6.exit"<<endl;
        cout<<"enter your choice"<<endl;
        int choice;
        cin>>choice;
        if(choice==1){
            cout<<"you selected:view food manu"<<endl;

    }
     if(choice==2){
            cout<<"you selected:place order"<<endl;

    } if(choice==3){
            cout<<"you selected:view order status"<<endl;

    } if(choice==4){
            cout<<"you selected:general bill"<<endl;

    } if(choice==5){
            cout<<"you selected:contact staff"<<endl;

    } if(choice==6){
            cout<<"exit restaurant management system.Thank you"<<endl;

    }
}
}