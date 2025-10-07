#include <iostream>
using namespace std;

int upperBound(int arr[], int n, int target) {
    int start = 0, end = n - 1;
    int ans = n; 

    while (start<= end) {
        int mid = start + (end- start) / 2;

        if (arr[mid] > target) {
            ans = mid;      
            end = mid - 1; 
        } else {
            start= mid + 1; 
        }
    }

    return ans;
}

int main() {
    int arr[] = {1, 2, 4, 6, 6, 8};
    int n = 6;
    int target = 6;

    cout << upperBound(arr, n, target) << endl; 

    return 0;
}
