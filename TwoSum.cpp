#include <iostream>
using namespace std;

int main() {
    int n = 4;
    int arr[] = {3, 2, 4, 7};
    int target = 6;

    int index1 = -1, index2 = -1;

    for (int i = 0; i < n; i++) {
        for (int j = i ; j < n; j++) {
            if (arr[i] + arr[j] == target) {
                index1 = i + 1;  
                index2 = j + 2;
                break; 
            }
        }
        if (index1 != -1) break; 
    }

    if (index2 != -1)
        cout << "(" << index1 << "," << index2 << ")" << endl;
    else
        cout << "No pair found" << endl;

    return 0;
}
