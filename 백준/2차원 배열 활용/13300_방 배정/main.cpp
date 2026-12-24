#include <bits/stdc++.h>
using namespace std;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n,k;
  cin >> n >> k;

  int cnt[2][7] = {};

  for(int i=0; i<n; i++){
    int s,y;
    cin >> s >> y;
    cnt[s][y]++;
  }

  int rooms = 0;
  for(int i=0; i<2; i++){
    for(int j=1; j<=6; j++){
      rooms += (cnt[i][j] + k -1 ) / k;
    }
  }
  cout << rooms << "\n";

  return 0;
}