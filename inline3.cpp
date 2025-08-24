#include<iostream>
using namespace std;

class calculation{
    int a , b, add, sub, mul;
    float div;

    public:

    void get();
    void sum();
    void difference();
    void product();
    void division();

};
 inline void calculation ::get()
 {
    cout<<"enter the first value:";
    cin>>a;
    cout<<"enter the second value:";
    cin>>b;
 }
inline void calculation::sum()
{
    add= a+b;
    cout<<"addtion of two number:"<<a+b<<"\n";

}
inline void calculation::difference()
{
    sub= a-b;
    cout<<"difference of two numbers:"<<a-b<<"\n";

}
inline void calculation::product(){
    mul=a*b;
    cout<<"product of two numbers:"<< a*b<<"\n";
}
inline void calculation::division(){
    div=a/b;
    cout<<" product of two numbers:"<<a/b<<"\n";
}
int main (){
    cout<<"program using inline function\n";
    calculation s;
    s.get();
    s.sum();
    s.difference();
    s.product();
    s.division();
    return 0;

}