#include <bits/stdc++.h>
using namespace std;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int a[10], sum[10], d[10];

  for(int i=0; i<10; i++){
    cin >> a[i];
  }

  sum[0] = a[0];
  for(int i=1; i<10; i++){
    sum[i] = a[i] + sum[i-1];
  }

  for(int i=0; i<10; i++){
    d[i] = abs(sum[i] - 100);
  }

  int best = 0; //지금 까지 가장 좋은 후보 인덱스
  
  for(int i=1; i<10; i++){
    if(d[i] <= d[best]){ // 나중 98, 102중 102를 나오게 해야되서  <=가 중요.
      best = i;
    }
  }
  
  cout << sum[best] << "\n";


  return 0;
}



/*
버섯 10개가 일렬로. 먹으면 접수 받음


받은 점수의 합을 최대한 100에 가깝게
다만 중간에 버섯 먹기 중단 후 다시 먹을 수 없음

백의 가까운 수가 2개 라면 ex(98, 102) => 큰 값을 선택.



1. 계속 더하고 100과의 차이를 본다. 차이를 보고, 차이가 적은거 출력. 만약 차이가 동일하면 더 큰걸로.
2. sum 배열로 만들어서 
*/