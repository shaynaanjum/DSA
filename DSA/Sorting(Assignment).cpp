//BUBBLE sort
/*
#include<iostream>
#include<algorithm>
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
       // cout<<"outer loop";
        for(int j=0; j<n-i-1; j++){
         //     cout<<"inner loop";
            if(arr[j]< arr[j+1]){
                swap(arr[j], arr[j+1]);
                isSwap = true;
            }// if(!isSwap){
                //array is already sorted.
             // return;
           // }
        }
     }
     print(arr,n);
}
int main(){
    int arr[10] = {3,6,4,7,4,2,0,1,1,5};
     bubbleSort(arr,10);
     cout<<endl;
    return 0;
}
*/






//SELECTION SORT
/*
#include<iostream>
using namespace std;

void print(int arr[], int n){
   for(int i=0; i<n; i++){
    cout<<arr[i]<<" ";
   }
   cout<<endl;
}

void selectionSor(int arr[], int n){
  for(int i=0; i<n-1; i++){
    int minIdx = i;
    for(int j=i+1; j<n; j++){
        if(arr[j]>arr[minIdx]){ //descending order
            minIdx = j;
        }
    }
    swap(arr[i], arr[minIdx]);
  }
  print(arr,n);
}
int main(){
   int arr[] = {3,6,4,7,4,2,0,1,1,5};
   selectionSor(arr,10);
   return 0;
}
*/






//INSETION sort
/*
#include<iostream>
using namespace std;

void print(int arr[], int n){
   for(int i=0; i<n; i++){
    cout<<arr[i]<<" ";
   }
   cout<<endl;
}

void insertionSort(int arr[], int n){
   for(int i=1;i<n;i++){
    int curr = arr[i];
    int prev = i-1;
    while(prev >= 0 && arr[prev]<curr){
        swap(arr[prev],arr[prev+1]);
        prev--;
    }
    arr[prev+1] = curr;
   }
   print(arr,n);
}

int main(){
    int arr[]= {3,6,4,7,4,2,0,1,1,5};
    insertionSort(arr,10);
   return 0;
}
*/









//COUNT SORT
/*
#include<iostream>
using namespace std;

void print(int arr[], int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
 }

 void countSort(int arr[], int n){
   int freq[100000]={0};//range
    int minVal = INT_MAX, maxVal = INT_MIN;

    //1st step
    for(int i=0; i<n; i++){
        freq[arr[i]]++;
        minVal = min(minVal, arr[i]);
        maxVal = max(maxVal, arr[i]);
    }

    //2nd step //descending order
    for(int i=maxVal,j=0; i>=minVal; i--){
        while(freq[i]>0){
            arr[j++] = i;
            freq[i]--;
        }
    }
    print(arr,n);
 }

 int main(){
     int arr[] = {2,4,6,8,1,3,5,7,9};
     countSort(arr,9);
     return 0;
 }
*/
