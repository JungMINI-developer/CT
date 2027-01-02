#include <bits/stdc++.h>
using namespace std;
int main(){
  int sum = 0, best = 0, x;

  for(int i=0; i<10; i++){
    cin >> x;
    sum += x;
    if(abs(sum - 100) <= abs(best - 100)){
      best = sum;
    }
  }

  cout << best << "\n";
}