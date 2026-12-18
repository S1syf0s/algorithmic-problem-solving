#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() { 

    ios::sync_with_stdio(0);
    cin.tie(0);
    
    string s;
    cin >> s;

    int q = 0;
    int qa = 0;
    int qaq = 0;

    for (auto c : s) {

        if (c == 'Q') {
            q++;
            qaq += qa;
        }

        if (c == 'A') {
            qa += q;
        }
    }
    
    cout << qaq;
    return 0;
}
