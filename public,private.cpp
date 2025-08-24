#include<iostream>
using namespace std;

class employee
{
    private:
    int rounak, aadiv, sammer;
    public:
     
     int d,e;
    void setdata( int a, int b, int c);
    //declaration
    void getdata(){
        cout<<"the value of rounak is "<<rounak<<endl;
        cout<<"the value of aadiv is "<<aadiv<<endl;
        cout<<"the value of sammer is "<<sammer<<endl;
        cout<<"the value of d  is "<<d<<endl;
        cout<<"the value of e is "<<e<<endl;
    }
};

 void employee:: setdata(int a, int b, int c){
    rounak=a;
    aadiv=b;
    sammer=c;
 }
  int main(){
    employee aditi;
    aditi.d = 34;
    aditi.e =78;
    aditi.setdata(3400,2400,6300);
    aditi.getdata();
    return 0;
  }

  