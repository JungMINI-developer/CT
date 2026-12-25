#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) cin >> x;

    int b, c;
    cin >> b >> c;

    long long ans = n;                      // 총감독관 n명
    for (int x : a) {
        if (x > b)
            ans += (x - b + c - 1) / c;     // 부감독관
    }

    cout << ans << "\n";
}