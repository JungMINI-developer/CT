#include <bits/stdc++.h>
using namespace std;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  
  int num[5], cnt=0;

  for(int i=0; i<5; i++){
    cin >> num[i];
  }

  for(int i=1; i<1000000; i++){
    cnt = 0;
    for(int j=0; j<5; j++){
      if(i % num[j] == 0 ){
        cnt++;
      }
    }
    if(cnt >= 3){
      cout << i << "\n";
      return 0;
    }

  }
}


/*
5개의 자연수 -> 적어도 대부분의 배수는 적어도 3개로 나누어지는 가장 작은 자연수

1. 1~ 1000000까지. 전부 확인 나누어 떨어지면 cnt++

i = 30
num = 30 35 42 70 90


30 % 30

*/