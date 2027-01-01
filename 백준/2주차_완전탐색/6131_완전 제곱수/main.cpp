#include <bits/stdc++.h>
using namespace std;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, cnt = 0;
  int a,b;

  cin >> n;

  for(int a=1; a<=500; a++){
    for(int b=1; b<=500; b++){
      if(a*a + n == b*b){
        cnt++;
      }
    }
  }

  cout << cnt << "\n";
  return 0;
}