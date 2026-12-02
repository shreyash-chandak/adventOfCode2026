#include <bits/stdc++.h>
using namespace std;

void rerank(vector<int> &rank, vector<int> &nums, int x, int mul) {
    vector<int> temp = rank;
    if (mul*nums[x]>mul*nums[rank[0]]) {
        temp = {x,rank[0],rank[1]};
    } else if (mul*nums[x]>mul*nums[rank[1]]) {
        temp = {rank[0],x,rank[1]};
    } else if (mul*nums[x]>mul*nums[rank[2]]) {
        temp = {rank[0],rank[1],x};
    }
    rank = temp;
}

int main() {
    vector<int> nums(1000,0), ranks = {0,0,0};
    while (true) {
        int x = -1;
        cin >> x;
        if (x==-1) break;
        nums[x]++;
    }
    for (int i = 1; i < 1000; i++) if (nums[i]!=0) rerank(ranks,nums,i,1);
    long long part1 = ranks[0]*ranks[1]*ranks[2];
    cout << "Part 1: " << part1 << endl;
    // Ranks is now populated with most frequent elements,
    // which is exactly what we need to reuse the rerank 
    // function to find least frequent elements
    for (int i = 1; i < 1000; i++) if (nums[i]!=0) rerank(ranks,nums,i,-1);
    long long part2 = ranks[0]*ranks[1]*ranks[2];
    cout << "Part 2: " << part2;
    return 0;
}