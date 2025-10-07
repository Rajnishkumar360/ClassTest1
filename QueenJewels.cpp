#include <iostream>
using namespace std;

pair<int,int> firstOccurrence(int matrix[][3], int n, int m, int target) {
    int left = 0, right = n * m - 1;
    int index = -1; 

    while (left <= right) {
        int mid = left + (right - left) / 2;
        int value = matrix[mid / m][mid % m];

        if (value == target) {
            index = mid;       
            right = mid - 1;   
        } else if (value < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (index == -1)
        return {-1, -1};
    else
        return {index / m, index % m}; 
}

int main() {
    int matrix[3][3] = {
        {1, 2, 2},
        {3, 4, 4},
        {5, 6, 7}
    };
    int n = 3, m = 3;
    int target = 4;

    pair<int,int> pos = firstOccurrence(matrix, n, m, target);
    cout << "(" << pos.first << "," << pos.second << ")" << endl; 

    return 0;
}
