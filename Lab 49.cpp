//File Name: Lab 49
//Author: Eng. Hana Hesham
//Version: 1
//purpose: a program in C++ for a 2D array of size 3x3 and print the matrix
//Date: 8/9


#include <iostream>
using namespace std;

int main() {
    int matrix[3][3];

    cout << "Input elements in the matrix:\n";
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            cout << "element - [" << i << "],[" << j << "]: ";
            cin >> matrix[i][j];
        }
    }

    cout << "The matrix is: "<<endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
