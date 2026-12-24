#include <bits/stdc++.h>
using namespace std;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  string s;
  cin >> s;
  
  string ans;

  for(char c :s){
    if(c != 'A' && c!= 'B' && c!='C' && c!='D' && c!='E' && c!='G'
    && c!='I' && c!= 'M' && c!='R'){
      ans += c;
    }
  }
  cout << ans << "\n";
}