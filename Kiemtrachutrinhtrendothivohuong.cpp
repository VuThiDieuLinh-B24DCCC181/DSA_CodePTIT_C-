#include <bits/stdc++.h>
using namespace std;

vector<int> A[1001];
bool check[1001];
int truoc[1001];
int kt;

void DFS(int a,int& kt) {
    check[a] = true;
    for(auto b : A[a]) {
        if(!check[b]) {
            truoc[b] = a;
            DFS(b,kt);
        } else if (truoc[a] != b) kt = 1;
    }
}

string ktra(int n) {
        kt = 0;
        for(int i=1;i<=n;i++) {
            memset(check,false,sizeof(check));
            memset(truoc,0,sizeof(truoc)); 

            DFS(i,kt);
            if(kt == 1) return "YES\n";
        }

        return "NO\n";
}

int main() {
    int t;cin >> t;
    while(t--) {
        for(int i=0;i<1001;i++) A[i].clear();
        memset(check,false,sizeof(check));
        memset(truoc,0,sizeof(truoc));

        int n,m; cin >> n >> m;
        for(int i=0;i<m;i++) {
            int a,b; cin >> a >> b;
            A[a].push_back(b);
            A[b].push_back(a);
        }

        cout << ktra(n);
    }
}