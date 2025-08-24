#include<iostream>
using namespace std;
int main(){
    int nums={5,6,14,52,-25};
    int size =5;
    int smallest= INT_MIN;
    for(int i=0; i<size; i++){
        if(num(i)<smallest){
            smallest=num(i);
        }
    cout<<"smallest= "smallest<<endl;
    return 0;
}