#include <bits/stdc++.h>
using namespace std;

vector<int> A[1001];
bool check[1001];
int kt;

void DFS(int a,int d, int& kt) {
    check[a] = true;
    for(auto b : A[a]) {
        if(!check[b]) DFS(b,d,kt);
        else if (b == d) kt =1;
    }
}

string ktra(int n){
    kt =0;
    for(int i=1;i<=n;i++) {
        memset(check,false,sizeof(check));

        DFS(i,i,kt);
        if(kt == 1) return "YES\n";
    }
    return "NO\n";
}

int main() {
    int t;cin >> t;
    while(t--) {
        for(int i=0;i<1001;i++) A[i].clear();
        memset(check,false,sizeof(check));
        
        int n,m; cin >> n >> m;
        for(int i=0;i<m;i++) {
            int a,b; cin >> a >> b;
            A[a].push_back(b);
        }

        cout << ktra(n);
    }
}