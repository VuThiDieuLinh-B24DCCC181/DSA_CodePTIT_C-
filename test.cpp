// Nơi để code test linh tinh của Linh


#include <bits/stdc++.h>
using namespace std;

vector<int> A[250001];
bool check[250001];

int dx[] = {-1,-1,-1,0,0,1,1,1};
int dy[] = {-1,0,1,-1,1,-1,0,1};

void DFS(int u) {
    check[u] = true;

    for(auto v : A[u]) {
        if(!check[v]) {
            DFS(v);
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) {
        for(int i = 0; i < 250001; i++) {
            A[i].clear();
        }
        memset(check, false, sizeof(check));

        int n, m;
        cin >> n >> m;

        int M[501][501];

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                cin >> M[i][j];
            }
        }

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                if(M[i][j] == 1) {
                    int u = i * m + j;

                    for(int k = 0; k < 8; k++) {
                        int x = i + dx[k];
                        int y = j + dy[k];

                        if(x >= 0 && x < n && y >= 0 && y < m) {
                            if(M[x][y] == 1) {
                                int v = x * m + y;
                                A[u].push_back(v);
                            }
                        }
                    }
                }
            }
        }

        int cnt = 0;

        for(int i = 0; i < n * m; i++) {
            if(M[i / m][i % m] == 1 && !check[i]) {
                DFS(i);
                cnt++;
            }
        }

        cout << cnt << "\n";
    }
}