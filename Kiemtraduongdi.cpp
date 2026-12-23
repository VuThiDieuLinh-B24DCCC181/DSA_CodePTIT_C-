#include <bits/stdc++.h>
using namespace std;

vector<int> A[1001];
bool check[1001],ok;
int n,m;

void DFS(int u, int v) {
    if(ok) return;
    check[u] = true;
    for(auto c : A[u]) {
        if(!check[c]) {
            if(c == v) {
                ok = true;
                return;
            } else DFS(c,v);
        }
    }
} 

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        for(int i=0;i<1001;i++) A[i].clear();
        memset(check,false,sizeof(check));

        cin >> n >> m;

        for(int i=0;i<m;i++) {
            int a,b; cin >> a >> b;
            A[a].push_back(b);
            A[b].push_back(a);
        }

        int q; cin >> q;
        for(int i=0;i<q;i++) {
            int u,v; cin >> u >> v;
            memset(check,false,sizeof(check));
            ok = false;

            DFS(u,v);
            if(ok) cout << "YES\n";
            else cout << "NO\n";
        }
    }
}