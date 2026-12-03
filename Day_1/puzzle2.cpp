#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream fin("puzzle1_input.txt");

    int input;
    unordered_map<int, int> arr;
    while (fin >> input) {
        arr[input]++;
    }

    int last = 0, secondLast = 0, thirdLast = 0;
    int f1 = INT_MAX, f2 = INT_MAX, f3 = INT_MAX;
    
    for (auto [num, freq] : arr) {
        if (freq < f1) {
            f1 = freq;
            thirdLast = secondLast;
            secondLast = last;
            last = num;
        }
        else if(freq < f2) {
            f2 = freq;
            thirdLast = secondLast;
            secondLast = num;
        }
        else if (freq < f3) {
            f3 = freq;
            thirdLast = num;
        }
    }

    cout << last * secondLast * thirdLast << endl;

    return 0;
}