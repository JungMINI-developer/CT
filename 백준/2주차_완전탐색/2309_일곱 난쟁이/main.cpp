#include <bits/stdc++.h>
using namespace std;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int h[10];
  int total_sum = 0;
  int sum = 0;
  int c1 = 0, c2=0;

  for(int i=0; i<9; i++){
    cin >> h[i];
    total_sum += h[i];
  }

  sort(h, h+9);

  for(int i=0; i<9; i++){
    for(int j=i+1; j<9; j++){
      // cout << "i 와 j의 합" << i << " " << j << "\n"; 
      // cout << h[i]+h[j] << "\n";
      sum = h[i] + h[j];
      if(total_sum - sum == 100){
        c1 = h[i];
        c2 = h[j];
        break;
      }
    }
  }

  for(int i=0; i<9; i++){
    if(c1 != h[i] && c2 != h[i]){
      cout << h[i] << "\n";
    }
  }

  return 0;
}