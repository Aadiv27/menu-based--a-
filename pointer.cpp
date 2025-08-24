#include<iostream>
class sum
{
    private:
    int a,b,s;
    public:
    void get(int,int);
    void calprint();
};
void sum::get (int a, int b)
{this->a=a;
this->b=b;
}
void sum::calprint(){
    s=a+b;
    cout<<"\nThe result is:-"<<s;
}
void main(){
    intx,y;
    sum ob;
    cout<<"\nEnter 2 number:-";
    cin>>x>>y;
    ob.get(x,y);
    ob.calprint();
    getch();

}