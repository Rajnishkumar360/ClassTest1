#include <iostream>
using namespace std;

int ceilElement(int arr[], int n, int target) {
    int left = 0, right = n - 1;
    int ceilVal = -1; 

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] >= target) {
            ceilVal = arr[mid];  
            right = mid - 1;      
        } else {
            left = mid + 1;      
        }
    }

    return ceilVal;
}

int main() {
    int arr[] = {1, 2, 4, 6, 6, 8};
    int n = 6;
    int target = 5;

    cout << ceilElement(arr, n, target) << endl; 

    return 0;
}
