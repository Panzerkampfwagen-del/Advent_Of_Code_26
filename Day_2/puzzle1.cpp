#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream fin("puzzle1_input.txt");

    string s;
    getline(fin, s);
    
    string color = "roygbv";
    map<char, int> mpp = {{'r', 0}, {'o', 1}, {'y', 2}, {'g', 3}, {'b', 4}, {'v', 5}};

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