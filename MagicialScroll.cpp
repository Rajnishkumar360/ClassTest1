#include <iostream>
using namespace std;

int main() {
    int n = 3, m = 3;
    int matrix[3][3] = {
        {10, 20, 30},
        {40, 50, 60},
        {70, 80, 90}
    };
    int target = 60;

    int row = -1, col = -1;

 
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (matrix[i][j] == target) {
                row = i;
                col = j;
                break;
            }
        }
        if (row != -1) break; 
    }

    cout << "(" << row << "," << col << ")" << endl;

    return 0;
}
