#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the size of the square matrix: ";
    cin >> n;

    int mat[10][10];
    cout << "Enter the elements of the matrix:\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> mat[i][j];
    int magicSum = 0;
    for (int j = 0; j < n; j++)
        magicSum += mat[0][j];

    bool isMagic = true;
    for (int i = 1; i < n && isMagic; i++) {
        int rowSum = 0;
        for (int j = 0; j < n; j++)
            rowSum += mat[i][j];
        if (rowSum != magicSum)
            isMagic = false;
    }

    for (int j = 0; j < n && isMagic; j++) {
        int colSum = 0;
        for (int i = 0; i < n; i++)
            colSum += mat[i][j];
        if (colSum != magicSum)
            isMagic = false;
    }

    int diag1 = 0, diag2 = 0;
    for (int i = 0; i < n; i++) {
        diag1 += mat[i][i];
        diag2 += mat[i][n - i - 1];
    }
    if (diag1 != magicSum || diag2 != magicSum)
        isMagic = false;

    if (isMagic)
        cout << "Magic Square" << endl;
    else
        cout << "Not Magic Square" << endl;

    return 0;
}