#include <bits/stdc++.h>
using namespace std;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, m, k;
  cin >> n >> m >> k;

  // cout << min({n / 2, m, (n + m - k) / 3}) << '\n';

  while (k--) {
    if (n > 2 * m) n--;
    else m--;
  }
  
  cout << min(n / 2, m) << '\n';

  return 0;
}