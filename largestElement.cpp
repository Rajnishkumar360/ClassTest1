#include <iostream>
using namespace std;

int floorElement(int arr[], int n, int target) {
    int start = 0, end = n - 1;
    int floorVal = -1;

    while (start <= end) {
        int mid = start + (end - start) / 2;

        if (arr[mid] <= target) {
            floorVal = arr[mid];  
            start = mid + 1;       
        } else {
            end = mid - 1;     
        }
    }

    return floorVal;
}

int main() {
    int arr[] = {1, 2, 4, 6, 6, 8};
    int n = 6;
    int target = 5;

    cout << floorElement(arr, n, target) << endl; 

    return 0;
}
