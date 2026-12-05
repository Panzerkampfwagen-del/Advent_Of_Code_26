#include <bits/stdc++.h>

using namespace std;

struct Button {
    string type;
    int a, b;
};

long long toOct(long long n) {
    if (n == 0) return 0;
    string s;
    while (n > 0) {
        s += char('0' + n % 8);
        n /= 8;
    }

    reverse(s.begin(), s.end());
    return stoll(s);
}

long long apply (long long x, Button btn) {
    if (btn.type == "append") {
        return x == 0 ? btn.a : x * 10 + btn.a;
    }

    if (btn.type == "multiply") return x * btn.a;

    if (btn.type == "divide") return x / btn.a;

    if (btn.type == "replace") {
        string s = to_string(x);
        for (char &c : s) {
            if (c == '0' + btn.a) c = '0' + btn.b;
        }

        return stoll(s);
    }

    if (btn.type == "oct") return toOct(x);

    if (btn.type == "backspace") return x / 10;

    return x;
}

int main() {
    ifstream fin("puzzle_input.txt");

    vector<Button> buttons = {
        {"replace", 0, 7},
        {"divide", 2, 0},
        {"append", 1, 0},
        {"multiply", 8, 0},
        {"replace", 1, 9},
        {"oct", 0, 0},
        {"multiply", 7, 0},
        {"backspace", 0, 0},
        {"append", 3, 0}
    };

    set<long long> st = {0};

    for (int step = 0; step < 3; step++) {

        vector<long long> curr(st.begin(), st.end());

        for (long long x : curr) {
            for (auto btn : buttons) {
                st.insert(apply(x, btn));
            }
        }
    }

    long long ans = 0;

    for (long long x : st) {
        ans += x;
    }

    cout << ans << endl;
    return 0;
}