#include<iostream>
using namespace std;
void cahngeArr(int arr[], int size){
    cout<<"in function\n";
    for(int i=0; i<size; i++){
        arr[i]=2*arr[i];

    }
}
int main(){
    int size;
    int arr[]={1,2,3};
    cahngeArr(arr,3);
    cout<<"int main\n";
    for(int i=0; i<3; i++){
        cout<<arr[i]<<"";
    }
    cout<<endl;
    return 0;
}