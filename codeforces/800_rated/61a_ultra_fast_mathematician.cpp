#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() { 

    ios::sync_with_stdio(0);
    cin.tie(0);
    
    string s;
    string s1;

    cin >> s >> s1;

    string result = "";

    for (int i = 0; i < s.size(); i++) {
        
        if (s[i] == s1[i]) {
            result += '0';
        }

        else {
            result += '1';
        }
    }

    cout << result;    
    return 0;
}
