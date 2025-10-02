//Sort this array of characters using insertion sort in descending order.
#include<iostream>
using namespace std;

void print(char arr[], char n){
      for(int i=0; i<n; i++){
        cout<<arr[i]<<" , ";
      }
      cout<<endl;
}

void characterArray(char arr[], char n){
     for(int i=1; i<n; i++){
        char curr = arr[i];
        char prev = i-1;
        while(prev>=0 && arr[prev] < curr)//descending order{
            swap(arr[prev], arr[prev+1]);
            prev--;
        }
        arr[prev+1] = curr;
     }
     print(arr,n);
}
int main(){
     char arr[] = {'f','b','a','e','c','d'};
     characterArray(arr,6);
     return 0;
}
