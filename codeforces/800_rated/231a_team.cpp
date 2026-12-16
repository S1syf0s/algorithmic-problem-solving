#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() { 

    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    int a, b, c;
    int count = 0;
    
    for (int i = 0; i < n; i++) {

        cin >> a >> b >> c;

        a += b + c;

        if (a >= 2) {
            count++;
        }
    }

    cout << count;
    return 0;
}
