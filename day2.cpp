#include <bits/stdc++.h>
using namespace std;

long long calcDistance(string &instr) {
    long long ans = 0;
    int len = instr.length(), ind = 0, pos = 0;
    string way = "roygbv";
    while (ind<len) {
        if (instr[ind]==way[pos]) {
            ans += 6;
            ind++;
            continue;
        }
        for (int i = 1; i < 6; i++) {
            if (way[(pos+i)%6]==instr[ind]) {
                ans += i;
                pos = (pos+i)%6;
                break;
            }
        }
        ind++;
    }
    return ans;
}

int main() {
    string instr, way = "roygbv";
    cin >> instr;
    long long part1 = calcDistance(instr);
    cout << "Part 1: " << part1 << endl;
    map<char,int> freq;
    for (size_t i = 0; i < instr.length(); i++) freq[instr[i]]++;
    string blob(freq['r'], 'r');
    for (int i = 5; i > 0; i--) {
        string s(freq[way[i]],way[i]);
        blob += s;
    }
    long long part2 = calcDistance(blob);
    cout << "Part 2: " << part2;
    return 0;
}