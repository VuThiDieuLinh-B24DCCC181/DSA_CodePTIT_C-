#include <bits/stdc++.h>
using namespace std;

vector<int> A[1001];
bool check[1001];
int n,m,u,v;
string res;
bool ok;

void BFS(int u) {
    queue<pair<int,string>> X;
    X.push({u,to_string(u)});

    while(X.size()) {
        pair<int,string> tmp = X.front();
        X.pop();
        check[tmp.first] = true;

        for(auto c : A[tmp.first]) {
            if(!check[c]) {
                check[c] = true;
                if(c == v) {
                    ok =true;
                    res = tmp.second + " " + to_string(c);
                } else X.push({c,tmp.second + " " + to_string(c)});
            }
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
        res =""; ok = false;

        cin >> n >> m >> u >> v;
        for(int i=0;i<m;i++) {
            int a,b; cin >> a >> b;
            A[a].push_back(b);
        }

        BFS(u);

        if(!ok) cout << "-1\n";
        else cout << res << "\n";
    }
}