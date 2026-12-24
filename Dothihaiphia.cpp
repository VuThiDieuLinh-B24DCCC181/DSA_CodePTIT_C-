#include <bits/stdc++.h>
using namespace std;

vector<int> A[1001];
int mau[1001];
int n,m;

bool BFS(int a) {
    queue<int> X;
    X.push(a);
    mau[a] = 1;

    while(X.size()){
        int tmp = X.front();
        X.pop();

        for(auto c :A[tmp]) {
            if(mau[c] == 0) {
                mau[c] = 3 - mau[tmp];
                X.push(c);
            } else if (mau[c] == mau[tmp]) return false;
        }
    }

    return true;
}

string Load() {
    for(int i=1;i<=n;i++) {
        if(mau[i] == 0) if(!BFS(i)) return "NO\n";
    }

    return "YES\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        for(int i=0;i<1001;i++) A[i].clear();
        memset(mau,0,sizeof(mau));

        cin >> n >> m;

        for(int i=0;i<m;i++) {
            int a,b; cin >> a >> b;
            A[a].push_back(b);
            A[b].push_back(a);
        }
        
        cout << Load();
    }
}