#include<iostream>
#include<vector>
#include<algorithm> // for max()
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, x;
        cin >> n >> x;
        
        vector<int> fuel(n);
        for (int j = 0; j < n; j++) {
            cin >> fuel[j];
        }
        
        int max_gap = 0;
        
        max_gap = fuel[0];
        
        for (int j = 1; j < n; j++) {
            int gap = fuel[j] - fuel[j - 1];
            max_gap = max(max_gap, gap);
        }
        
        int return_gap = 2 * (x - fuel[n - 1]);
        max_gap = max(max_gap, return_gap);
        
        cout << max_gap << "\n";
    }
    return 0;
}