/*#include<iostream>
 using namespace std;

 int linearSearch(int arr[],int n, int key){
        for(int i=0; i<n; i++){
            if(arr[i]==key){
                return i;
            }
        }
        return -1;
 }
 int main(){
     int arr[] = {2,4,6,8,10,12,14,16};
     int n= sizeof(arr) / sizeof(int);
     cout<<linearSearch(arr,n,10)<<endl;
     return 0;

 }
*/

 //REVERSE AN ARRAY( WITH EXTRA SPACE )
/* #include<iostream>
 using namespace std;


  void printArr(int arr[], int n){
        for(int i=0; i<n; i++){
        cout<<arr[i]<<",";
         }
        cout<<endl;
 }
   int main(){
        int arr[] = {5,4,3,9,2};
        int n = sizeof(arr) / sizeof(int);

        int coppArr[n];
        for(int i=0; i<n; i++){
            int j = n-i-1;
            coppArr[i] = arr[j];
        }

        for(int i=0; i<n; i++){
            arr[i]=coppArr[i];
        }
        printArr(arr,n);
        return                                                                                              ,.  .                                                                                                                                                                                                                                                                                            ,,  .    0;
 }
 */

 //REVERSE AN ARRAY( WITHOUT EXTRA SPACE ) 2 POINTER APPROACH

#include<iostream>
#include<algorithm>
using namespace std;
void printArr(int arr[], int n){
        for(int i=0; i<n; i++){
        cout<<arr[i]<<",";
         }
        cout<<endl;
 }
   int main(){
        int arr[] = {5,4,3,9,2};
        int n = sizeof(arr) / sizeof(int);

        int start = 0, end = n-1;
        while(start<end){
         swap(arr[start], arr[end]);
         start++;
         end--;
        }
        printArr(arr,n);
        return 0;
   }
