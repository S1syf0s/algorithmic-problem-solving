#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() { 

    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, m;
    cin >> n >> m;

    deque<pair<int, int>> deck;
    pair<int, int> x;
    
    for (int i = 1; i <= n; i++) {

        cin >> x.first;
        x.second = i;
        deck.push_back(x);
    }

    int i = 0;
    
    while (!deck.empty()) {

        x = deck.front();

        if (x.first - m <= 0) {
            i = x.second;
        }

        else {
            x.first -= m;
            deck.push_back(x);
        }

        deck.pop_front();
    }

    cout << i;
    return 0;
}
