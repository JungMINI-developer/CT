#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    while(cin >> s){
      if(s == "0"){
        break;
      }
      int cnt = s.length() + 1;
      for(char c : s){
        if(c == '1'){
          cnt+=2;
        }else if(c == '0'){
          cnt+=4;
        }
        else{
          cnt+=3;
        }
      }
      cout << cnt << '\n';
    }
    return 0;
}