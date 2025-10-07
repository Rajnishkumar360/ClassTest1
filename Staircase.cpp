#include <iostream>
using namespace std;

int main() {
    int n = 4;
    int steps[n+1];

   
    steps[0] = 1; 
    steps[1] = 1; 

    
    for (int i = 2; i <= n; i++) {
        steps[i] = steps[i-1] + steps[i-2]; 
    }

    cout << steps[n] << endl; 

    return 0;
}
