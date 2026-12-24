#include <bits/stdc++.h>
using namespace std;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n,m;
  int a[104][104] = {0,0}; 
  int b[104];
  cin >> n >> m;

  for(int i=0; i<n; i++){
    for(int j=0; j<m; j++){
      cin >> b[j];
      a[i][j] += b[j];
    }
  }
    for(int i=0; i<n; i++){
    for(int j=0; j<m; j++){
      cin >> b[j];
      a[i][j] += b[j];
    }
  }

  for(int i=0; i<n; i++){
    for(int j=0; j<m; j++){
      cout << a[i][j] << " ";
    }
    cout << "\n";
  }

  
}