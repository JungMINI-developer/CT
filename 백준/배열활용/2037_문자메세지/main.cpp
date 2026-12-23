#include <bits/stdc++.h>
using namespace std;

int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int p,w;
  char num[10][10] = 
  { {}, {' '}, {'A','B','C'}, {'D','E','F'}, {'G','H', 'I'}, 
  {'J','K','L'}, {'M','N','O'}, {'P','Q','R','S'}, {'T','U','V'}, {'W','X','Y','Z'} };
  string s;
  int cnt = 0;
  cin >> p >> w;
  cin.ignore(); // 남은 개행 버리기.
  getline(cin,s);

  int prev = 0; //이전 숫자 저장된 변수 
  for(char c: s){
    for(int i=0; i<=9; i++){
      for(int j=0; j<4; j++){
        if(num[i][j] != c) continue; //이 칸은 건너뛰고 다음 칸을 보자는 뜻.
        cnt += p * (j+1); 
        if(i == prev && i != 1) { 
          cnt += w; //중요한 점은 공백이 연속이면 기다릴 필요가 없어서 i가 1이 아닐때 w만큼 기다림.
        }
        prev = i; //for 문 탈출 전에 이전 숫자 지금숫자로 최신화. 
      }
    }
  }
  cout << cnt;
  return 0;
}