#include <iostream>
using namespace std;

int main() {
    int matrix[3][3] = {
        {1, 3, 5},
        {7, 10, 11},
        {16, 20, 30}
    };
    int n = 3, m = 3;
    int target = 10;

    int left = 0, right = n * m - 1;
    bool found = false;

    while (left <= right) {
        int mid = (left + right) / 2;
        int value = matrix[mid / m][mid % m]; 

        if (value == target) {
            found = true;
            break;
        } else if (value < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (found)
        cout << "True" << endl;
    else
        cout << "False" << endl;

    return 0;
}
