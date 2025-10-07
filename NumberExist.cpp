#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 20, 30};
    int n = 3;
    int key = 25;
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
