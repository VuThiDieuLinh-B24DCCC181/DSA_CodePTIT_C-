#include <bits/stdc++.h>
using namespace std;

int n,m;
bool ok[1001][1001];

bool Euler(){
    for(int i=1;i<=n;i++) {
        int x=0,y=0;
        for(int j=1;j<=n;j++) {
            if(ok[i][j]) x++;
            if(ok[j][i]) y++;
        }

        if (x!=y) return false;
    }
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {

        memset(ok,false,sizeof(ok));
        cin >> n >> m;

        for(int i=0;i<m;i++) {
            int a,b; cin >> a >> b;
            ok[a][b] = true;
        }

        if(Euler()) cout << "1\n";
        else cout << "0\n";
    }
}