#include <bits/stdc++.h>
using namespace std;

vector<int> A[100001];
set<pair<int,int>> S;
int n,m;

bool DFS(int a) {
    for(auto b : A[a]) {
        for (auto c : A[b]) {
            if(S.count({c,a})==0 && c!=a) return false;
        }
    }
    return true;
}

string MXH() {
    for(int i=1;i<=n;i++) {
        if(!DFS(i)) return "NO\n";
    }
    return "YES\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        for(int i=0;i<100001;i++) A[i].clear();
        S.clear();

        cin >> n >> m;

        for(int i=0;i<m;i++) {
            int a,b; cin >> a >> b;
            A[a].push_back(b);
            A[b].push_back(a);

            S.insert({a,b});
            S.insert({b,a});
        }

        cout << MXH();
    }
}