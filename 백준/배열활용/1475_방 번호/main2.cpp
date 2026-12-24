#include <bits/stdc++.h>
using namespace std;
int main(){
  string s;
  cin >> s;                       // 방 번호를 문자열로 받기

  int num[10] = {0};              // 0~9 개수
  for (char c : s) num[c - '0']++;

  num[6] = (num[6] + num[9] + 1) / 2;  // 6·9는 서로 대체, 올림
  num[9] = 0;

  cout << *max_element(num, num + 10);
}