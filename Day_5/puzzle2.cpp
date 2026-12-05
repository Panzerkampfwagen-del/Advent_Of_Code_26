#include <bits/stdc++.h>
using namespace std;

struct Button {
    string type;
    int a, b;
};

int toOct(int n) {
    if (n == 0) return 0;

    string s;
    while (n > 0) {
        s += char('0' + n % 8);
        n /= 8;
    }

    reverse(s.begin(), s.end());
    return stoi(s);
}

int apply(int x, Button btn) {

    if (btn.type == "append") return x == 0 ? btn.a : x * 10 + btn.a;

    if (btn.type == "multiply") return x * btn.a;

    if (btn.type == "divide") return x / btn.a;

    if (btn.type == "replace") {
        string s = to_string(x);

        for (char &c : s) {
            if (c == '0' + btn.a)
                c = '0' + btn.b;
        }

        return stoi(s);
    }

    if (btn.type == "oct") return toOct(x);

    if (btn.type == "backspace") return x / 10;

    return x;
}

int main() {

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

    vector<bool> vis(10000, false);

    queue<int> q;

    q.push(0);
    vis[0] = true;

    while (!q.empty()) {
        int x = q.front();
        q.pop();

        for (auto btn : buttons) {
            int y = apply(x, btn);

            if (y > 9999) continue;

            if (!vis[y]) {
                vis[y] = true;
                q.push(y);
            }
        }
    }

    long long ans = 0;

    for (int i = 0; i <= 9999; i++) {
        if (vis[i]) ans += i;
    }

    cout << ans << endl;
}
