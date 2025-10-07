#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 2, 2, 2, 3};
    int n = 5;
    int key = 2;

    int start = 0, end = n - 1;
    int index = -1;

    while (start <= end) {
        int mid = start + (end - start) / 2;

        if (arr[mid] == key) {
            index = mid;       
            start = mid + 1;    
        } else if (arr[mid] < key) {
            start = mid + 1;    
        } else {
            end = mid - 1;   
        }
    }

    cout << index << endl; 
    return 0;
}
