#include <iostream>
using namespace std;

int main() {
    int arr[] = {2, 5, 7, 8};
    int n = 4;
    int key = 7;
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
