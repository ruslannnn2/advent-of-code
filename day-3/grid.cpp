#include <bits/stdc++.h>
#include <bitset>
using namespace std;

constexpr int N = 141;
bitset<N>find_trees(string row, long size);

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    vector<bitset<N>> trees; 
  
    int res = 0;
    string row;
    while(cin >> row){
      trees.push_back(find_trees(row, N));
    }

    for (int i = 0; i < N-1; i++) {
      if (trees[i].count() < 2) continue;
      for (int j = i + 1; j < N; j++) {
        if (trees[j].count() < 2) continue; 
  
        auto commons = trees[i] & trees[j];
        auto squares = commons & ( commons << (j-i));

        // formula here is S = C_i & C_j, P = S & (S << (j-i))
        res += squares.count();
      }
    }
    cout << res<< "\n";

    return 0;
}

// find all the trees and flip em on in the bitset
bitset<N> find_trees(string row, long size){
  bitset<N> res;
  for(int i = 0; i < size ; i ++){
    if (row[i] == '#') res[i] = 1;
  }

  return res;
}
