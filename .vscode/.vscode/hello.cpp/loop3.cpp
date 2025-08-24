#include<iostream>
using namespace std;
int main (){
    int num;
    cout<<"enter a number";
    cin>>num;
    if (num<0){
        cout<<"it is a negative number";
        }
    else if (num>0){
        cout<<"it is a positive number";
    }
    else {
        cout<<"this number is number zero";
    }
    return 0;
}