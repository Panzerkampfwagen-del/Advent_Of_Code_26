#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream fin("puzzle1_input.txt");

    int input;
    unordered_map<int, int> arr;
    while (fin >> input) {
        arr[input]++;
    }

    int first = 0, second = 0, third = 0;
    int f1 = 0, f2 = 0, f3 = 0;
    
    for (auto [num, freq] : arr) {
        if (freq > f1) {
            f1 = freq;
            third = second;
            second = first;
            first = num;
        }
        else if(freq > f2) {
            f2 = freq;
            third = second;
            second = num;
        }
        else if (freq > f3) {
            f3 = freq;
            third = num;
        }
    }

    cout << first * second * third << endl;

    return 0;
}