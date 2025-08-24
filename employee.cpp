#include<iostream>
using namespace std;
class employee
{
    int employee_id;
    char name[20];

  int salary;
  public:
   void getdata();
   void putdata();
};
void employee::getdata()
{
    cout<<"enter the employee_id and name";
    cin>>employee_id>>name;
    cout<<"enter the salary";
    cin>>salary;
}
void employee::putdata()
{
    cout<<"employee";
    cout<<name;
    cout<<salary;
}
int main()
{
    employee emp[20];int n,i;
    cout<<"enter the no of employee";
    cin>>n;
    for(i=0;i<n;i++)
    emp[i].getdata();
    for(i=0;i<n;i++)
    emp[i].putdata();
    return 0;
    
}


 
 