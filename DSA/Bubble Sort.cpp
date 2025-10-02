#include<iostream>
using namespace std;

 void print(int arr[], int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
 }

void bubbleSort(int arr[], int n){
    bool isSwap = false;
     for(int i=0; i<n-1; i++){
         cout<<"outer loop";
        for(int j=0; j<n-i-1; j++){
                cout<<"inner loop";
            if(arr[j]> arr[j+1]){
                swap(arr[j], arr[j+1]);
                isSwap = true;
            } if(!isSwap){
                //array is already sorted.
              return;
            }
        }
     }
     print(arr,n);
}
int main(){
    int arr[] = {5,4,1,3,2};
     bubbleSort(arr,5);
     cout<<endl;
    return 0;
}
