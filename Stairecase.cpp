#include <iostream>
using namespace std;

int main() {
    int matrix[4][4] = {
        {1, 4, 7, 11},
        {2, 5, 8, 12},
        {3, 6, 9, 16},
        {10,13,14,17}
    };
    int n = 4, m = 4;
    int target = 6;

    int row = 0, col = m - 1; 
    bool found = false;

    while (row < n && col >= 0) {
        if (matrix[row][col] == target) {
            found = true;
            break;
        } else if (matrix[row][col] > target) {
            col--; 
        } else {
            row++; 
        }
    }

    if (found)
        cout << "True" << endl;
    else
        cout << "False" << endl;

    return 0;
}
