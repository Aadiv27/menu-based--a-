#include<iostream>
using namespace std;
class my class{ // the class
public: // access specifier
int myNum; // Attribute(int variable)
string myString; //Attribute =(string variable)
};
int main()
{
    my class myobj; // create an object of myclass
    //acess attributes and set values
    myObj.myNum=15;
    myObj.mystring="some text";
    //print attribute values
    cout<<myObj.myNum<<"\n";
    cout<<myObj.mystring<<"\n";
    return 0;
}