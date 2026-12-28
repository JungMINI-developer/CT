#include <bits/stdc++.h>
using namespace std;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int a,b;
  cin >> a >> b;

  for(int i = -1000; i<1000; i++){
    if(i*i + 2*a*i + b == 0){
      cout << i << " ";
    }
    continue;
  }
  return 0;
}