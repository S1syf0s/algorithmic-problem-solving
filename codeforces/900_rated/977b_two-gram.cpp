#include <iostream>
#include <unordered_map>
#include <string>
#include <limits.h>

using namespace std;

int main() {
    
    int n;
    string s;
    cin >> n >> s;
    
    unordered_map<string, int> um;

    size_t i = 0;
    int maxi = INT_MIN;
    string result = ""; 

    while (i < s.size() - 1) {

        string substr = s.substr(i, 2);
        
        if (um.count(substr) <= 0) {
            um[substr] = 1;
        }

        else {
            um[substr] += 1;
        }

        if (um[substr] > maxi) {
            maxi = um[substr];
            result = substr; 
        }

        i++;
    }

    cout << result;
    return 0;
}
