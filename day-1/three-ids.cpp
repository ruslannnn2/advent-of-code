#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    map<long, long> map1;
    multimap<long, long, less<long>> map2; // flip it to greater<long> for part 1 of the puzzl
    int c = 0;
    long long res = 1;
    long val;
    while (cin >> val){
      map1[val] += 1;
    }

    for (const auto& x : map1){
      map2.insert({x.second, x.first});
    }

    for (const auto& x : map2){
      if (c == 3)
        break;
      res *= x.second;
      c++;
    }

    cout << res << "\n";

    return 0;
}
