#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    while(getline(cin,s)){
        if(s == "#"){
            break;
        }
        int cnt = 0;
        for(int i=0; i<s.length(); i++){
            char c = tolower(s[i]);
            if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c =='u'){
                cnt++;
            }

        }
        cout << cnt << "\n";
    }
    return 0;

}
