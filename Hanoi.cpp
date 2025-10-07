#include <iostream>
using namespace std;

int main() {
    int n = 3;
    int moves = 0;

   
    for (int i = 1; i <= n; i++) {
      
        for (int j = 0; j < (1 << (i-1)); j++) {
            moves++; 
        }
    }

    cout << moves << endl; 

    return 0;
}
