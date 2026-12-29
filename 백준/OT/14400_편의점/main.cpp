#include <bits/stdc++.h>
using namespace std;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int x[100004], y[100004], cnt;
  int pos_x = 0, pos_y = 0;
  long long ans = 0;

  cin >> cnt;

  for(int i=0; i<cnt; i++){
    cin >> x[i] >> y[i];
  }

  sort(x, x+cnt); 
  sort(y, y+cnt);

  pos_x = x[cnt/2];
  pos_y = y[cnt/2];
  
  for(int i=0; i<cnt; i++){
    ans += abs(pos_x - x[i]) + abs(pos_y - y[i]);
  }

  cout << ans << "\n";

  return 0;
}