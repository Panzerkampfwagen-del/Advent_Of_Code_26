#include <bits/stdc++.h>
using namespace std;

bool isValid(string& data, int k) {
    vector<char> seen(k, '?');

    for (int i = 0; i < data.size(); i++) {
        if (data[i] == '?') continue;

        int r = i % k;
        if (seen[r] == '?') seen[r] = data[i];
        else if (seen[r] != data[i]) return false;
    }

    return true;
}

int main() {
    ifstream fin("puzzle_input.txt");
    string data, line;

    while (getline(fin, line)) data += line;
     
    for (int k = 1; k <= data.size(); k++) {
        if (isValid(data, k)) {
            cout << k << endl;
            break;
        }
    }

    return 0;
}