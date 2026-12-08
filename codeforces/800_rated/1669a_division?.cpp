#include <iostream>

using namespace std;

int main() {

    int n;
    cin >> n;
    
    int rating;

    for (int i = 0; i < n; i++) {

        cin >> rating;

        if (rating <= 1399) {
            cout << "Division 4" << "\n";
            continue;
        }

        else if (rating <= 1599) {
            cout << "Division 3" << "\n";
            continue;
        }

        else if (rating <= 1899) {
            cout << "Division 2" << "\n";
            continue;
        }

        else if (rating >= 1900) {
            cout << "Division 1" << "\n";
            continue;
        }
    }

    return 0;
2
