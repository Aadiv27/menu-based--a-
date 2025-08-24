#include<iostream>
using namespace std;
int SumProduct(int arr[], int sum, int product, int size){

  sum =0;
  product=1;
  for(int i=0; i<size; i++){

    sum+= arr[i];
    product*=arr[i];
  }
}
    int main() {
        int size=4  ;
        int number [size] ={4,1,2,5};
        int sum, product ;
        SumProduct(number,size,sum,product);
        cout<<"sum:"<<sum<<endl;
        cout<<"Product:"<<product<<endl;
        
        return 0;
    }
