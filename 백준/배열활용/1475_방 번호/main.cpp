#include <bits/stdc++.h>
using namespace std;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  
  string s;
  int cnt = 0;
  int six_nine = 0;
  int best = 0;

  cin >> s;
  

  sort(s.begin(), s.end());

  for(int i=0; i<s.length(); i++){
    if(s[i] == '6' || s[i] == '9'){
      six_nine++;
      continue;
    }
    if(i>0 && s[i] == s[i-1]) cnt++;
    else cnt = 1;
    best = max(best,cnt);
  }
  six_nine = (six_nine + 1) / 2;
  
  cout << max(best, six_nine);
  
  
}