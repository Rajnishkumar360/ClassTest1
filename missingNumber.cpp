#include <iostream>
using namespace std;

int main() {
    int n = 5;
    int arr[] = {0, 1, 2, 4, 5};

    int missing = -1;

  
    for (int i = 0; i <= n; i++) {
        bool found = false;

      
        for (int j = 0; j < n; j++) {
            if (arr[j] == i) {
                found = true;
                break;
            }
        }

        
        if (!found) {
            missing = i;
            break;
        }
    }

    cout << missing << endl;

    return 0;
}
