// Print the number of all 7's that are in the 2d array.
/*
#include<iostream>
using namespace std;

void countOf7( int arr[][3],int n=2, int  m=3, int countOf7 = 0){
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(arr[i][j] == 7){
                countOf7++;
            }
        }
    }
    cout<<"count of 7 is : "<<countOf7<<endl;

}
int main(){
    int arr[][3] = {{4,7,8},{8,8,7}};
    countOf7(arr,3);
    return 0;

}
*/

//Print out the sum of the number in the second row of the "nums" array.

/*
#include<iostream>
using namespace std;

void sumOfTheSecondRow(int nums[][3], int n = 3, int m = 3, int sum =0){

      //sum of 2nd row elements
      for(int j=0; j<m; j++){
        sum +=nums[1][j];
      }
      cout<<"sum is : "<< sum <<endl;
}

int main(){
    int nums[][3] = {{1,4,9}, {11,4,3},{2,2,3}};
    sumOfTheSecondRow(nums,3);
}
*/

// Write a program to find Transpose of a matrix

#include<iostream>
using namespace std;
int main(){
     int row = 2;
      int coloumn = 3;
     int matrix[][coloumn] = {{2,3,7},{5,6,7}};

     //Tranpose the matrix

     int transpose[coloumn][row] = {{0}};

     for(int i=0; i<row; i++){
        for(int j=0; j<coloumn; j++){
            transpose[j][i] = matrix[i][j];
        }
     }
     //Print the transpose

     for(int i=0; i<coloumn; i++){
        for(int j=0; j<row; j++){
            cout<<transpose[i][j]<<"  ";
        }
        cout<<endl;
     }
     return 0;
}
