#include <bits/stdc++.h>
using namespace std;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  int cnt = 0;

  cin >> n;

  for(int a=1; a < n; a++){
    for(int b=1; b < n; b++){
      for(int c = 1; c < n; c++){
        if(b >= c + 2 && a % 2 == 0 && a + b + c == n){
          cnt++;
        }
      }
    }
  }
  
  cout << cnt << "\n";

  return 0;
}