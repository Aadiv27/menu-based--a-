#include<iostream>
using namespace std;
 
 class aadiv;
 {
    public:
    void disp()
 {
    cout<<"\ni am class a.";
 }
 };
 class b
 {
 void disp()
 {
    cout<<"\n i am class b.";
 }
 };
 class c: public aadiv, public b
 {

 };
 void main(){
    c Ob;
    Ob. disp();
    getch ();
 }


