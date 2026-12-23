#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() { 

    ios::sync_with_stdio(0);
    cin.tie(0);

    vector<string> result;
    result.push_back("111");
    result.push_back("111");
    result.push_back("111");
   
    string s = "";
    
    int clicks;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            
            cin >> clicks;
            
            for (int x = -1; x <= 1; x++) {

                if (i + x < 0 || i + x > 2) {
                    continue;
                }


                if (clicks & 1) {
                    
                    if (result[i + x][j] == '1') {
                        result[i + x][j] = '0';
                    }

                    else {
                        result[i + x][j] = '1';
                    }
                }
            }

            for (int y = -1; y <= 1; y += 2) {

                if (j + y < 0 || j + y > 2) {
                    continue;
                }


                if (clicks & 1) {
                    
                    if (result[i][j + y] == '1') {
                        result[i][j + y] = '0';
                    }

                    else {
                        result[i][j + y] = '1';
                    }
                }
            }
        }
    }
    
    for (auto s : result) {
        cout << s << '\n';
    }

    return 0;
}
