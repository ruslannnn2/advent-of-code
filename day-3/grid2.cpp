#include <bits/stdc++.h>
#include <bitset>
using namespace std;

constexpr int N = 141;
bitset<N>find_trees(string row, long size);
bool valid_row(int r);

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  vector<bitset<N>> trees; 

  int res = 0;
  string row;
  while(cin >> row){
    trees.push_back(find_trees(row, N));
  }

  //P2, find the diagonals.
  //im going col by col find point A of squaree
  //then next vertice must be above adn to the left as to not double count
  //
  //we can also replace part 1 loop if we just set starting dy to 0 so we check the
  //axis aligned squares as well.
  //
  //also we set the lower and upperbound for y otherwise the rest of our indices would be 
  //out of bounds
  for (int dx = 1; dx < N; dx++) {
    for (int dy = 0; dx + dy < N; dy++) {
      for (int y = dy; y <N - dx; y++) {

        //Get the four relevant row bitsets
        int b = y - dy;
        int c = y + dx - dy;
        int d = y + dx;

        //Shift them to align with A
        auto bset_b = trees[b] >> dx;
        auto bset_c = trees[c] >> (dy + dx);
        auto bset_d = trees[d] >> dy; 

        //AND the bitsets together

        auto commons = trees[y] & bset_b & bset_c & bset_d;
        res += commons.count();
      }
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
