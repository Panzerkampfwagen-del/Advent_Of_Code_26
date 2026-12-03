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

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (grid[i][j] == '.') continue;

            for (int d = 1; d + i < n && d + j < m; d++) {
                if (grid[i][j] == '#' && grid[i + d][j] == '#'
                && grid[i][j + d] == '#' && grid[i + d][j + d] == '#') ans++;
            }
        }
    }
    
    cout << ans << endl;
    return 0;
}