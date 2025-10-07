#include <iostream>
using namespace std;

int main() {
    int grid[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    int rows = 3, cols = 3;

    int maxSum = 0;
    int maxRow = 0;

    for (int i = 0; i < rows; i++) {
        int sum = 0;
        for (int j = 0; j < cols; j++) {
            sum += grid[i][j];
        }

        if (sum > maxSum) {
            maxSum = sum;
            maxRow = i;
        }
    }

    cout << "Row " << maxRow << " (sum=" << maxSum << ")" << endl;

    return 0;
}
