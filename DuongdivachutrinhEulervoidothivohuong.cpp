#include <bits/stdc++.h>
using namespace std;

vector<int> A[1001];
int n,m;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        for(int i=0;i<1001;i++) A[i].clear();

        cin >> n >> m;

        for(int i=0;i<m;i++) {
            int a,b; cin >> a >> b;
            A[a].push_back(b);
            A[b].push_back(a);
        }

        int count =0;
        for(int i=1;i<=n;i++) {
            if(A[i].size() % 2 == 1) count++;
        }

        if(count == 2) cout << "1\n";
        else if(count == 0) cout << "2\n";
        else cout << "0\n";
    }
}