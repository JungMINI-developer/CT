#include <iostream>
#include <algorithm>   // count, max
using namespace std;

int main() {
    int N;
    cin >> N;

    int s[100], e[100];          // vector<int> s(N), e(N); 대신
    for (int i = 0; i < N; i++) {
        cin >> s[i] >> e[i];
    }

    int answer = 0;

    for (int i = 0; i < N; i++) {
        bool covered[1000] = {false};

        for (int j = 0; j < N; j++) {
            if (j == i) continue;
            for (int t = s[j]; t < e[j]; t++) {
                covered[t] = true;
            }
        }

        int len = count(covered, covered + 1000, true);
        answer = max(answer, len);
    }

    cout << answer << '\n';
}