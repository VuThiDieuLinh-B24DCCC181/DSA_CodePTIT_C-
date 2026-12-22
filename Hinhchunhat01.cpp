#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n,m; cin >> n >> m;
        int M[500][500];
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) cin >> M[i][j];
        }

        for(int i=1;i<n;i++) {
            for(int j=0;j<m;j++) {
                if(M[i][j] == 1) M[i][j] += M[i-1][j];
            }
        }

        int best =0;
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                int min = M[i][j];
                for(int l =j;l>=0;l--) {
                    if(M[i][l] !=0) {
                        if(min > M[i][l]) min = M[i][l];
                        best = max(best, min*(j-l+1));
                    } else break;
                }
            }
        }

        cout << best << "\n";
    }
}