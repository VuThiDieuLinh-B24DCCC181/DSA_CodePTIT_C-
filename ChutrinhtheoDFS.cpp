#include <bits/stdc++.h>
using namespace std;

vector<int> A[1001];
bool check[1001],ok;
string res;

void DFS(int a,string s, int truoc) {
    if(ok) return;
    check[a] = true;

    for(auto b : A[a]) {
        if(!check[b]) DFS(b,s+ " " +to_string(b),a);
        else if (b != truoc && b == 1) {
            ok = true;
            res = s;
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
        ok = false; res ="";

        int n,m; cin >> n >> m;

        for(int i=0;i<m;i++) {
            int a,b; cin >> a >> b;
            A[a].push_back(b);
            A[b].push_back(a);
        }

        for(int i=1;i<=n;i++) sort(A[i].begin(),A[i].end());

        DFS(1,"1",0);

        if(ok) cout << res << " 1\n";
        else cout << "NO\n";
    }
}