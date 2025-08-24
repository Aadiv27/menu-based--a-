#include<iostream>
using namespace std;
class A
{
    public:
    void disp()
{
cout<<"\nI am class A";
}
};
class B:public A
{

};
class c:public A
{

};
class D:public B,public c
{
    public:
    void disp()
    {
        B::disp();
        c::disp();
    }
    };
    int main()
    {
        D ob;
        ob.disp();
       return 0;
    }
