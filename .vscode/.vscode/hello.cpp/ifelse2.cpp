#include<iostream>
using namespace std;
int main ()
{
    int num;
    cout<<"enter your number";
    cin>>num;
    if (num<0){
        cout<<"you have enter a negative number:";
    }
else if (num>0){
    cout<<"you have enter a positive  number:";
}
else {
    cout<<"your number is 0:";
}
return 0;
}