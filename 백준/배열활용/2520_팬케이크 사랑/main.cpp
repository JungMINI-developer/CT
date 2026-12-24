#include <bits/stdc++.h>
using namespace std;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int test_case;
  int fan[10] , recipe[10];
  cin >> test_case;

  while(test_case--){
  
    for(int i=0; i<5; i++){
      cin >> fan[i];
    }
    for(int i=0; i<4; i++ ){
      cin >> recipe[i];
    }
    int max_fan = min({fan[0]*16/8, fan[1]*16/8, fan[2]*16/4,fan[3]*16/1,fan[4]*16/9});
    
    int topping = recipe[0] + recipe[1]/30 + recipe[2]/25 + recipe[3]/10;
    
    cout << min(max_fan, topping) << "\n";
  }
  
  return 0;
}
