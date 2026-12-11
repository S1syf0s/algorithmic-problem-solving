#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

vector<vector<int>> children;
vector<int> roots; 

int dfs(int root, int depth) {
    
    int ans = depth;

    for (auto child : children[root]) {
        
        ans = max(ans, dfs(child, depth + 1)); 
    }

    return ans;
}

int main() { 

    ios::sync_with_stdio(0);
    cin.tie(0);
    
    int n;
    cin >> n;
    
    children.resize(n + 1);
    int x;

    for (int i = 1; i <= n; i++) {
    
        cin >> x;

        if (x != -1) {
            children[x].push_back(i);
        }

        else {
            roots.push_back(i);
        }
    }

    int result = 0; 

    for (auto root : roots) {
    
        result = max(result, dfs(root, 1));
    }

    cout << result;
    return 0;
}
