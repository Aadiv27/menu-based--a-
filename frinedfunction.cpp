#include<iostream>
class Box
{
    private:
    int lenght;
    public:
    Box()//box():length(0){}
    {
        lenght=0;
    }
friend int printLength(Box);//friend function
};
int printLength(Box b)
{
    b.lenght+=10;
    return b.lenght;
}
int  main()
{
    Box b;
   std::cout<<"Length of box:"<<printLength(b);
   return 0;
    
}

  