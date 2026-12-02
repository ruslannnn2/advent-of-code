#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    map<char, int> colors = {
      {'r', 1},
      {'o', 2},
      {'y', 3},
      {'g', 4},
      {'b', 5},
      {'v', 6},
    };
    long long res = 0;
    string input;
    char curr = 'r';
    cin >> input;

    for (const auto& c : input){
      if (c == curr){
        res += 6; 
        curr = c;
      }
      else if(colors[c] > colors[curr]){
        res += (colors[c] - colors[curr]);
        curr = c;
      }
      else{
        res += 6 - colors[curr] + colors[c];
        curr = c;
      }

      
       
    }
   

    cout << res << "\n";
    return 0;
}
