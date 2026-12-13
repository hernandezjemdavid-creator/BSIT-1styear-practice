#include <iostream>
#include <cstdlib>
using namespace std;
int main()
{
    int num;
    cout<<"Enter a number: ";
    cin>>num;
    if (num >= 1 && num <= 50){
        cout<<"goods";
    } else if (num >= 51 && num <= 100){   
        cout<<"beri guds";
    } else {
        cout<<"none of the above";
    }   
    return 0;
 }  