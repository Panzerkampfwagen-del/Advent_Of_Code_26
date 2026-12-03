#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream fin("puzzle1_input.txt");
    
    vector<string> grid;
    string line;

    while (getline(fin, line)) {
        if (line.empty()) break;
        grid.push_back(line);
    }

    int n = grid.size(), m = grid[0].size(), ans = 0;

    /*
    suppose we have [dx ; dy] then the new [dx' ; dy'] will be obtained by matrix multiplication with
    [cosx -sinx; sinx cosx] with x being +pi/2 and -pi/2
    */

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (grid[i][j] == '.') continue;

            for (int dx = -(n - 1); dx <= n - 1; dx++) {
                for (int dy = -(m - 1); dy <= m - 1; dy++) {
                    if (dx == 0 && dy == 0) continue;
                    
                    int r1 = i + dx;
                    int c1 = j + dy;

                    if (r1 < 0 || r1 >= n || c1 < 0 || c1 >= m) continue;

                    if (grid[r1][c1] != '#') continue;

                    // CCW rotation
                    int r2 = i + dx - dy;
                    int c2 = j + dy + dx;

                    int r3 = i - dy;
                    int c3 = j + dx;

                    if (r2 >= 0 && r2 < n && c2 >= 0 && c2 < m && r3 >= 0 && r3 < n && c3 >= 0 && c3 < m) {
                        if (grid[r2][c2] == '#' && grid[r3][c3] == '#') ans++;
                    }

                    // CW rotation
                    r2 = i + dx + dy;
                    c2 = j + dy - dx;

                    r3 = i + dy;
                    c3 = j - dx;

                    if (r2 >= 0 && r2 < n && c2 >= 0 && c2 < m && r3 >= 0 && r3 < n && c3 >= 0 && c3 < m) {
                        if (grid[r2][c2] == '#' && grid[r3][c3] == '#') ans++;
                    }
                }
            }
        }
    }

    cout << ans / 8 << endl; // 4 possible sides and 2 possible rotations each CW and CCW

    return 0;
}