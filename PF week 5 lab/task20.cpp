#include <iostream>
     using namespace std;
    int main()
    {
        for(int rows=1;rows<=5;rows++)
           { for(int colms=1;colms<=rows;colms++){
                cout<<"*";
           }cout<<endl;
        }

                for(int rows=5;rows>=1;rows--){
                    for(int colms=1;colms<=rows;colms++){
                        cout<<"*";
                    }
            cout<<endl;
                }
            }
    