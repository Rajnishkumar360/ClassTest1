

#include <iostream>
using namespace std;

int main() {
    int n = 5;
    int arr[] = {2, 7, 1, 9, 5};

    int maxFood = arr[0]; 

    
    for (int i = 1; i < n; i++) {
        if (arr[i] > maxFood) {
            maxFood = arr[i];
        }
    }

    cout << maxFood << endl;

    return 0;
}
