#include <iostream>
#include <string>

using namespace std;

int main() {
    
    string s;
    cin >> s;

    int i = 0;
    
    string result = "";
    string current = ""; 
    
    for (char c : s) {
        
        current += c;

        if (current.size() >= 3) {
            string end = current.substr(current.size() - 3);

            if (end == "WUB") {
                string addable = current.substr(0, current.size() - 3);

                if (!addable.empty()) {
                    result += addable + " ";
                }

                current = "";
            }
        }
    }

    if (!current.empty()) {
        result += current;
    }

    cout << result;
    return 0;
}
