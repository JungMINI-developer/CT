#include <bits/stdc++.h>
using namespace std;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int a, b, n, w;
  int sum = 0;

  cin >> a >> b >> n >> w;
  
  int cnt=0, x=0;
  for(int i=1; i<n; i++){
    sum = a*i + b*(n-i); 
    // cout << i << "번째: " << sum << "\n";
    if(sum == w){
      cnt++;
      x = i;
    } 
  }

  if(cnt == 1){
    cout << x << " " << n-x << "\n";
  }
  else{
    cout << "-1" << "\n";
  }

  return 0;
}