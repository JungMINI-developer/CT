#include <bits/stdc++.h>
using namespace std;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int a, b, c, n;

  cin >> a >> b >> c >> n;


  for(int i=0; i<=300; i++){
    for(int j=0; j<=300; j++){
      for(int u=0; u<=300; u++){
        if( a*i + b*j + c*u == n){
          cout << "1" << "\n";
          return 0;
        }
      }
    }
  }

  cout << "0" << "\n";
}