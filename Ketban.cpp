#include <bits/stdc++.h>
using namespace std;

vector<int> A[100001];
bool check[100001];
int n,m;
int maxx,dem;

void DFS(int a) {
    check[a] = true;
    dem++;

    for(auto b : A[a]) {
        if(!check[b]) DFS(b);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        for(int i=0;i<100001;i++) A[i].clear();
        memset(check,false,sizeof(check));
        maxx =0;

        cin >> n >> m;

        for(int i=0;i<m;i++) {
            int a,b; cin >> a >> b;
            A[a].push_back(b);
            A[b].push_back(a);
        }

        for(int i=1;i<=n;i++) {
            dem = 0;
            if(!check[i]) {
                DFS(i);
                maxx = max(maxx,dem);
            }
        }
        cout << maxx << "\n";
    }
}