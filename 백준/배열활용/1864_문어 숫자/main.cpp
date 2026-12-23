#include <bits/stdc++.h>
using namespace std;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  string s;
  while(cin >> s){
    if(s == "#"){
      break;
    }
    int ans = 0;

    for(char c :s){
      int val = 0;
      switch (c) {
        case '-':  val = 0; break;
        case '\\': val = 1; break;
        case '(':  val = 2; break;
        case '@':  val = 3; break;
        case '?':  val = 4; break;
        case '>':  val = 5; break;
        case '&':  val = 6; break;
        case '%':  val = 7; break;
        case '/':  val = -1; break;
      }
       ans = ans * 8 + val;
    }
    cout << ans << "\n";
  }

  return 0;
}

