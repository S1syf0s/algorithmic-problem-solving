#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() { 

    ios::sync_with_stdio(0);
    cin.tie(0);

    int pages;
    cin >> pages;

    vector<int> v;

    for (int i = 0; i < 7; i++) {
        int x;
        cin >> x;
        v.push_back(x);
    }

    int day = 0;
    while (pages > 0) {

        pages -= v[day];
        day++;
        day %= 7;
        
    }

    if (day == 0) {
        cout << 7;
        return 0;
    }
    
    cout << day;
    return 0;
}
