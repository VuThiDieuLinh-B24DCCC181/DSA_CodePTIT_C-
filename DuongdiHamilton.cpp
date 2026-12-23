#include <bits/stdc++.h>
using namespace std;

vector<int> A[1001];
bool check[1001],ok;
int n,m;

void DFS(int a,int count) {
    if(count == n) ok = true;
    check[a] = true;
    for(auto c : A[a]) {
        if(!check[c]) DFS(c,count+1);
    }
    check[a] = false;
}

int Hamilton() {

    for(int i=1;i<=n;i++) {
        memset(check,false,sizeof(check));
        ok = false;

        DFS(i,1);
        if(ok) return 1;
    }
    return 0;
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

        cout << Hamilton() << "\n";
    }
}