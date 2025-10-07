#include <iostream>
using namespace std;

int main() {
    int grid[3][3] = {
        {1,0,1},
        {0,1,0},
        {1,0,1}
    };
    int n = 3, m = 3;
    int ponds = 0;

   
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (grid[i][j] == 1) {
                ponds++; 
            }
        }
    }

    cout << ponds << endl;

    return 0;
}
