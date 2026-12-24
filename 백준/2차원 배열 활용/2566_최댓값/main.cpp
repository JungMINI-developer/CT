#include <bits/stdc++.h>
using namespace std;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int a[10][10];

  int max_x, max_y;
  int max_a = 0;

  for(int i=0; i<9; i++){
    for(int j=0; j<9; j++){
      cin >> a[i][j];
    }
  }

  for(int i=0; i<9; i++){
    for(int j=0; j<9; j++){
      if(a[i][j] > max_a){
        max_a = a[i][j];
      }
    }
  }

  for(int i=0; i<9; i++){
    for(int j=0; j<9; j++){
      if(a[i][j] == max_a){
        max_x = i + 1;
        max_y = j + 1;
        break;
      }
    }
  }

  cout << max_a << "\n";
  cout << max_x << " " << max_y << "\n";

  return 0;

}