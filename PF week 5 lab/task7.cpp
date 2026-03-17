#include <iostream>
using namespace std;
main()
{
    int value;
 cout<<"enter the positive num:";
 cin>>value;
 while(value <= 0){
    cout<<"Error:"<<value<<"is not positive"<<endl;
    cout<<"enter the number:";
    cin>>value;
 }
 cout<<"end program";
}