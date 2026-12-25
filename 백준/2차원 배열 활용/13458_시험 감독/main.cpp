#include <bits/stdc++.h>
using namespace std;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, b, c;
  int stu[1000000]; // 각 교실의 응시생 수.
  long long min_b = 0, min_c = 0;

  cin >> n;
  for(int i=0; i<n; i++){
    cin >> stu[i];
  }
  
  cin >> b >> c;
  
  for(int i=0; i<n; i++){
    stu[i] -= b;
    min_b++;
    if(stu[i] > 0 ){
      min_c += (stu[i] + c - 1) / c; 
    }
    // cout << i << "번째" << "min_c: " << min_c << "\n";
    
  }

  cout << min_b + min_c << "\n"; 


  return 0;
}