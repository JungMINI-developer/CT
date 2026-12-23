#include <bits/stdc++.h>
using namespace std;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int a[4];
  
  char b[10] = {'E','A','B','C','D'};
  for(int j=0; j<3; j++){
     int cnt = 0;
    for(int i=0; i<4; i++){ 
      cin >> a[i];
      if(a[i] == 0){
        cnt++;
      } 
    }
    cout << b[cnt] << '\n';
  }
  return 0;
}