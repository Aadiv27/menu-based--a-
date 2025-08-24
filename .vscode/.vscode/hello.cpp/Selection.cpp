#include<iostream>
using namespace std;

void SelectionSort(int arr[], int n){
    for(int i =0; i<n-1; i++){
        int smallestIDX =1;
        for(int j=i+1; j<n; j++){
            if(arr[j]<arr[smallestIDX]){
                smallestIDX = j;
            }
        }
        swap(arr[i],arr[smallestIDX]);
    }
}
int main (){
    int n =5;
    int arr []={4,1,5,2,3};
    SelectionSort(arr, n);
   cout<<arr[],n<<endl;
    return 0;
}