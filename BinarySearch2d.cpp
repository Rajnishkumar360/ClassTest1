#include <iostream>
using namespace std;

int main() {
    int matrix[3][3] = {
        {1, 2, 8},
        {3, 6, 10},
        {7, 9, 12}
    };
    int n = 3, m = 3;
    int target = 9;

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
        cout << "Activated" << endl;
    else
        cout << "Failed" << endl;

    return 0;
}
