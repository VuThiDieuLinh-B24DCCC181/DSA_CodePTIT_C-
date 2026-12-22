#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<int> M(n),N(n,-1);
        for(int i=0;i<n;i++) cin >> M[i];

        for(int i=0;i<n-1;i++) {
            for(int j=i+1;j<n;j++) {
                if(M[i] < M[j]) {
                    N[i] = M[j];
                    break;
                }
            }
        }
        for(auto c:N) cout << c << " ";
        cout << "\n";
    }
}