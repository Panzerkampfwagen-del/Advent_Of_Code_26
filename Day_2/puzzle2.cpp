#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream fin("puzzle1_input.txt");

    string s;
    getline(fin, s);
    
    string color = "roygbv";
    map<char, int> mpp = {{'r', 0}, {'o', 1}, {'y', 2}, {'g', 3}, {'b', 4}, {'v', 5}};

    int r = 0, o = 0, y = 0, g = 0, b = 0, v = 0;

    for (int i = 0; i < s.size(); i++) {
        if (s[i] == 'r') r++;
        else if (s[i] == 'o') o++;
        else if (s[i] == 'y') y++;
        else if (s[i] == 'g') g++;
        else if (s[i] == 'b') b++;
        else if (s[i] == 'v') v++;
    }
    
    s = string(r, 'r') + string(v, 'v') + string(b, 'b') 
        + string(g, 'g') + string(y, 'y') + string(o, 'o');

    int total = 0;
    int currPos = 0;
    for (char c: s) {
        int dist = (mpp[c] - currPos + 6) % 6;
        currPos = mpp[c];

        if (dist == 0) dist = 6;

        total += dist;
    }

    cout << total << '\n';
    return 0;
}