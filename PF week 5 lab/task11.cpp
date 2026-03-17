#include <iostream>
using namespace std;
main()
{
    cout<<"Enter the number:";
    int num;
    cin>>num;
    cout<<"Enter the digit:";
    int dig;
    cin>>dig;
    int frequency=0;
    for(int i=num ;i>0; i/=10){
        int lastdigit=i%10;
        if(lastdigit==dig){
            frequency++;
        }
    }
    cout<<"frequency of"<<dig<<"in"<<num<<"is"<<frequency<<endl;
}