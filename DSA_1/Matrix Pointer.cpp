//2D Array name behave as a row pointer.

#include<iostream>
using namespace std;

int main(){

    int mat[4][4] = {{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};

    cout<<mat<<" = "<<mat[0][0]<<endl;
    cout<<mat<<mat + 1<<endl;


    return 0;
}
