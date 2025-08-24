#include<iostream>
using namespace std;
 int sum( int a , int b){
    return(a+b);
 }
  int product(int a , int b){
    return(a*b);
  }
  int square(int a){
    return(a*a);
  }
   int main(){
    int a=2;
    int b=3;
    int result1= sum(a,b);
    int result2=product(a,b);
    int result3=square(a);
   
    cout<<result1<<endl;
     cout<<result2<<endl;
      cout<<result3<<endl;
      return 0;
   }
