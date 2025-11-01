#include<iostream>
using namespace std;

void spiralMatrix(int matrix[][4], int n, int m){
    int srow = 0, scol = 0;
    int erow = n-1, ecol = m-1;

    while(srow<=erow && scol<=ecol){
    //TOP
    for(int j=scol; j<=ecol; j++){
        cout<<matrix[srow][j]<<" ";
    }

    //RIGHT
    for(int i=srow+1; i<=erow; i++){
        cout<<matrix[i][ecol]<<" ";
    }

    //BOTTOM
    for(int j=ecol-1; j>=scol; j--){
            if(srow==erow){ //for no duplicate no.
                break;
            }
        cout<<matrix[erow][j]<<" ";
    }

    //LEFT
    for(int i=erow-1; i>=srow+1;i--){
             if(scol==ecol){// for no duplicate no.
                break;
            }
        cout<<matrix[i][scol]<<" ";
    }
    srow++; scol++;
    erow--; ecol--;

}
    cout<<endl;
}

int main(){
     int matrix[4][4] = {{1,2,3,4},
                          {5,6,7,8},
                          {9,10,11,12},
                          {13,14,15,16}};

     spiralMatrix(matrix,4,4);


     int matrix2[4][4] = {{1,2,3,4},
                          {5,6,7,8},
                          {9,10,11,12}};

     spiralMatrix(matrix2,3,4);

    return 0;
}
