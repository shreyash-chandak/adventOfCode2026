#include <bits/stdc++.h>
using namespace std;

int colors(string &barcode) {
    set<char> unique;
    for (size_t i = 0; i < barcode.length(); i++)
        if (barcode[i]!='?') unique.insert(barcode[i]);
    return unique.size();
}

int place(string &barcode) {
    int minl = colors(barcode), maxl = barcode.length();
    if (minl==0) return 1;
    while (minl<=maxl) {
        vector<char> check(minl,'?');
        bool flag = true;
        for (int i = 0; i < maxl; i++) {
            if (check[i%minl]=='?' || check[i%minl]==barcode[i] || barcode[i]=='?') {
                if (barcode[i]!='?') check[i%minl] = barcode[i];
            } else {
                flag = false;
                break;
            }
        }
        if (flag) break;
        minl++;
    }
    return minl;
}

int main() {
    vector<string> barcodes;
    string input, full;
    while (getline(cin,input)) barcodes.push_back(input);
    int part1 = 0;
    for (size_t i = 0; i < barcodes.size(); i++) part1 += place(barcodes[i]);
    cout << "Part 1: " << part1 << endl;
    for (size_t i = 0; i < barcodes.size(); i++) full += barcodes[i];
    int part2 = place(full);
    cout << "Part 2: " << part2;
    return 0;
}