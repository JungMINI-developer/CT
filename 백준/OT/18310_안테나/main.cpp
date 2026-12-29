#include <bits/stdc++.h>
using namespace std;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int a[200004];
  int cnt;

  cin >> cnt;
  for(int i=0; i<cnt; i++){
    cin >> a[i];
  }
  
  sort(a, a+cnt);
  if(cnt % 2 == 0){ // 짝수이면
    cout << a[cnt/2 - 1];
  }
  else{ //홀수이면 중간
    cout << a[cnt/2];
  }
  
  return 0;
}