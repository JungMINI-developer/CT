#include <bits/stdc++.h>
using namespace std;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  char str[5][16] = {};

  for(int i=0; i<5; i++){
    cin >> str[i];
  }

  for(int i=0; i<15; i++){
    for(int j=0; j < 5; j++){
      if(str[j][i] != '\0'){
        cout << str[j][i];
      }
    }
  }

}