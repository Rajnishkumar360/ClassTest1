#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 2, 2, 2, 3};
    int n = 5;
    int key = 2;
    int index = -1;

    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            index = i; 
            break;
        }
    }

    cout << index << endl; 
    return 0;
}
