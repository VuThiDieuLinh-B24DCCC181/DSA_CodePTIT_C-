#include <bits/stdc++.h>
using namespace std;

vector<int> A[1001];
bool check[1001];
int M[1001];

void DFS(int a) {
    check[a] = true;
    for(auto c : A[a]) if(!check[c]) DFS(c);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
        for(int i=0;i<1001;i++) A[i].clear();
        
        int k,n,m; cin >> k >> n >> m;
        for(int i=0;i<k;i++) cin >> M[i];

        for(int i=0;i<m;i++) {
            int a,b; cin >> a >> b;
            A[a].push_back(b);
        }

        int count =0;

        for(int i=1;i<=n;i++) {
            memset(check,false,sizeof(check));
            
            DFS(i);

            int x=0;
            for(int j=0;j<k;j++) if(check[M[j]]) x++;
            
            if(x == k) count++;
        }

        cout << count << "\n";
}