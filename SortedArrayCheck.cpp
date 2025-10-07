#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 3, 5, 7};
    int n = 4;
    bool sorted = false;  

    for (int i = 0; i < n - 1; i++) {
        if (arr[i] < arr[i + 1]) {
            sorted = true;
            break; 
        }
    }

    if (sorted)
        cout << "true" << endl;
    else
        cout << "false" << endl;

    return 0;
}
