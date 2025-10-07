
#include <iostream>
using namespace std;

int main() {
    int grid[3][3] = {
        {0, 0, 0},
        {0, 1, 0},
        {0, 0, 0}
    };
    int n = 3, m = 3;

    bool reach[3][3] = {false};

    reach[0][0] = (grid[0][0] == 0);

    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (grid[i][j] == 0) {
                if (i > 0) reach[i][j] |= reach[i-1][j];
                if (j > 0) reach[i][j] |= reach[i][j-1];
            }
        }
    }

    
    if (reach[n-1][m-1])
        cout << "true" << endl;
    else
        cout << "false" << endl;

    return 0;
}
