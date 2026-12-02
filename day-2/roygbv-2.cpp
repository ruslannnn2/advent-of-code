#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    map<int, char> colors = {
      {1, 'r'},
      {2, 'o'},
      {3, 'y'},
      {4, 'g'},
      {5, 'b'},
      {6, 'v'},
    };
    map<char, int> freqs;

    long long res = 0;
    string input;
    int curr = 1;
    cin >> input;
    long n = input.size();

    for( const auto& c : input){
      freqs[c] += 1;
    }

    while(n--){
      int candidate = curr;

      for (int i = 0; i < 6; ++i) {
        char color = colors[candidate];

        if (freqs[color]) {
          res += 6 - i;
          --freqs[color];
          curr = candidate;
          break;
        }

        candidate = (candidate == 1) ? 6 : candidate - 1;
      }
    } 


    cout << res << "\n";
    return 0;
}
