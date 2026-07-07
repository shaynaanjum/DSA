
#include <iostream>
#include <string>
using namespace std;

int main() {
    int rows, cols;
    cout << "enter row : ";
    cin >> rows;
    cout << "enter cols : ";
    cin >> cols;

    // allocate memory for array of pointers
    int** matrix = new int*[rows];

    // allocate memory for each row
    for (int i = 0; i < rows; i++) {
        matrix[i] = new int[cols]; // use '=' not '=='
    }

    // data store and print
    int x = 1;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            matrix[i][j] = x++;
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    // free allocated memory
   // for (int i = 0; i < rows; i++) {
     //   delete[] matrix[i];
    //}
    //delete[] matrix;

    return 0;
}
