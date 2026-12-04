#include <bits/stdc++.h>

using namespace std;

bool isValid(string& s, int i) {
    vector<char> seen(i, '?');
    
    for (int j = 0; j < s.size(); j++) {
        int r = j % i;
        if (s[j] == '?') continue;

        if (seen[r] == '?') seen[r] = s[j];
        else if (seen[r] != s[j]) return false;
    }
    return true;
}

int main() {
    ifstream fin("puzzle_input.txt");

    vector<string> barcodes;
    string line;

    while(getline(fin, line)) {
        if (line.empty()) break;
        barcodes.push_back(line);
    }   

    int ans = 0;

    for (string s: barcodes) {
        int k = s.size();
        for (int i = 1; i <= k; i++) {
            if (isValid(s, i)) {
                ans += i;
                break;
            }
        }
    }

    cout << ans << endl;
    return 0;
}