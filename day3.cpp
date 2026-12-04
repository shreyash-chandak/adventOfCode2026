#include <bits/stdc++.h>
using namespace std;

int squareCounter(vector<string> &grid) {
    int size = 1, len = grid.size(), ans = 0;
    while (size<len) {
        for (int i = 0; i < len-size; i++) {
            for (int j = 0; j < len-size; j++) {
                if (grid[i][j]!='#') continue;
                ans += (grid[i+size][j]=='#' && 
                        grid[i][j+size]=='#' && 
                        grid[i+size][j+size]=='#');
            }
        }
        size++;
    }
    return ans;
}

int rotatedSquareCounter(vector<string> &grid) {
    vector<pair<int,int>> trees;
    map<pair<int,int>,int> occ;
    int len = grid.size();
    for (int i = 0; i < len; i++) {
        for (int j = 0; j < len; j++) {
            if (grid[i][j]=='#') {
                trees.push_back({i,j});
                occ[{i,j}] = 1;
            }
        }
    }
    int cds = trees.size(), ans = 0;
    for (int i = 0; i < cds-1; i++) {
        for (int j = i+1; j < cds; j++) {
            int dx = trees[j].first - trees[i].first;
            int dy = trees[j].second - trees[i].second;
            if (dx<=0 || dy<=0) continue;
            ans += (occ[{trees[i].first+dy, trees[i].second-dx}]==1 && 
                    occ[{trees[j].first+dy, trees[j].second-dx}]==1);
        }
    }
    return ans; 
}

int main() {
    vector<string> grid;
    string input;
    while (getline(cin, input)) grid.push_back(input);
    int part1 = squareCounter(grid);
    int part2 = rotatedSquareCounter(grid);
    cout << "Part 1: " << part1 << endl;
    cout << "Part 2: " << part1+part2;
    return 0;
}
