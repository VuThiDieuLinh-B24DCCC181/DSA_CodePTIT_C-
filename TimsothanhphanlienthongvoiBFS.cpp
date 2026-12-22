#include <bits/stdc++.h>
using namespace std;

vector<int> A[1001];
bool check[1001];

void BFS(int a) {
    queue<int> X;
    X.push(a);
    check[a] = true;

    while(X.size()) {
        int x = X.front();
        X.pop();

        for(auto b : A[x]) {
            if(!check[b]) {
                check[b] = true;
                X.push(b);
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

        int n,m; cin >> n >> m;
        for(int i=0;i<m;i++) {
            int a,b; cin >> a >> b;
            A[a].push_back(b);
            A[b].push_back(a);
        }

        int count =0;
        for(int i=1;i<=n;i++) {
            if(!check[i]) {
                count++;
                BFS(i);
            }
        }

        cout << count << "\n";
    }
}