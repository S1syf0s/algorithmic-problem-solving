#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() { 

    ios::sync_with_stdio(0);
    cin.tie(0);
    
    string s;
    cin >> s;
    
    string result = "";

    for (int i = 0; i < s.size(); i++) {
        
        if (s[i] == '.') {
            result += '0';
            continue;
        }

        else {
            if (s[i + 1] == '.') {
                result += '1';
            }

            else {
                result += '2';
            }
            i++;
        }
    }
    
    cout << result;


    return 0;
}
