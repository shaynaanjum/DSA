//1st method......o(n*m)
/*#include<iostream>
using namespace std;
int bruteForce(int mat[][4], int n, int m, int key){
          for(int i=0; i<=n; i++){
             for(int j=0; j<=m; j++){
                if(key==mat[i][j]){
                    return 1;
                }
             }
        }
        return -1;
}
int main(){
         int matrix[4][4]={{10,20,30,40},{15,25,35,45},{27,29,37,48},{32,33,39,50}};
         int key = 37;
         int result = bruteForce(matrix,4,4,key);

         if(result == 1){
            cout<<"Found "<<key<<endl;
         }else{
         cout<<"Not Found"<<endl;
         }

         return 0;
}
*/



//2nd method........o(n*log m)
/*
#include<iostream>
using namespace std;


bool binarySearchRow(int arr[], int m, int key){
     int low =0, high = m-1;
     while(low <= high){
        int mid = (low + high)/2;
        if(arr[mid]==key)
            return true;
        else if(arr[mid]<key)
            low = mid + 1;
        else
            high = mid - 1;
     }
     return false;
}
bool binarySearch(int mat[4][4], int n, int m, int key){
    for(int i=0; i<n; i++){
        if(binarySearchRow(mat[i],m,key))
            return true;
    }
    return false;

}

int main(){
         int matrix[4][4]={{10,20,30,40},{15,25,35,45},{27,29,37,48},{32,33,39,50}};
         int key = 37;

         if(binarySearch(matrix,4,4,key))
            cout<<"Found "<<key<<endl;
         else
            cout<<"Not Found"<<endl;
         return 0;
}

*/


//3rd method (Staircase Search)
#include<iostream>
using namespace std;

bool search(int mat[][4],int n, int m, int key){
      int i=0, j=m-1;

      while(i<n && j>=0){
        if(mat[i][j] == key){
            cout<<"found at cell ("<<i<<","<<j<<")\n";
            return true;
        } else if(mat[i][j]>key){
            //left
            j--;
         }else{
           //down
           i++;
          }
      }
     cout<<"key not found \n";
     return false;
}

int main(){
        int matrix[4][4]={{10,20,30,40},{15,25,35,45},{27,29,37,48},{32,33,39,50}};

        search(matrix,4,4,50);
        }






