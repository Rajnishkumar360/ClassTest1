

#include <iostream>
using namespace std;

int main() {
    int grid[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    int rows = 3, cols = 3;

    int top = 0, bottom = rows - 1;
    int left = 0, right = cols - 1;

    while (top <= bottom && left <= right) {
      
        for (int i = left; i <= right; i++)
            cout << grid[top][i] << " ";
        top++;

       
        for (int i = top; i <= bottom; i++)
            cout << grid[i][right] << " ";
        right--;

       
        if (top <= bottom) {
            for (int i = right; i >= left; i--)
                cout << grid[bottom][i] << " ";
            bottom--;
        }

        if (left <= right) {
            for (int i = bottom; i >= top; i--)
                cout << grid[i][left] << " ";
            left++;
        }
    }

    cout << endl;
    return 0;
}

