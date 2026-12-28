#include <bits/stdc++.h>
using namespace std;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  cin >> n;

  if(n  % 8 == 0){
    cout << "2" << "\n";
  }else if(n%8 == 1){
    cout << "1" << "\n";
  }else if(n%8 == 2){
    cout << "2" << "\n";
  }else if(n%8 == 3){
    cout << "3" << "\n";
  }else if(n%8 == 4){
    cout << "4" << "\n";
  }else if(n%8 == 5){
    cout << "5" << "\n";
  }else if(n%8 == 6){
    cout << "4" << "\n";
  }else if(n%8 == 7){
    cout << "3" << "\n";
  }

  return 0;
}