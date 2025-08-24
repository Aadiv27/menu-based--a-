#include<iostream>
using namespace std;
int sum(int a , int b){
    return(a+b);
}
// call by value
//void swap(int a, int b){
   // int temp = a;
   // a = b;
   // b = temp;
//}
 //call by reference using pointers
 void swapointer(int* a , int *b){
    int temp =*a;
    *a  = *b;
   * b = temp;
 }
 //call by reference using c++ reference variables
 //int &
 swapreferenceVar(int &a , int &b){
    int temp =a;
    a  = b;
    b = temp;
    return a;
 }
  int main(){
   int x =4,y=5;
    cout<<"the value of x is"<<x<<" and the value of y is "<<y<<endl; 
    //swapointer(&x, &y);// this will swap a and b using pointer reference
swapreferenceVar(x,y); // =855;// this will swap a and b using reference variables
    cout<<"the value of x is "<<x<<" and the value of y is "<<y<<endl;
    return 0;
     }
