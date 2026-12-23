#include <bits/stdc++.h>
using namespace std;

int n, m, v;
bool check[1001];
int color[1001];
vector<int> A[1001];

bool BFS(int u) {
    queue<int> Q;
    Q.push(u);
    color[u] = 1;

    while (Q.size()) {
        int tmp = Q.front();
        Q.pop();

        for (auto x : A[tmp]) {
            if (color[x] == 0) {
                color[x] = 3 - color[tmp];
                Q.push(x);
            }
            else if (color[x] == color[tmp]) {
                return false;
            }
        }
    }

    return true;
}

string Load() {
    for (int i = 1; i <= n; i++) {
        if (color[i] == 0) {
            if (!BFS(i)) return "NO\n";
        }
    }

    return "YES\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int t;
    cin >> t;

    while (t--) {
        for (int i = 0; i < 1001; i++) {
            A[i].clear();
            check[i] = false;
        }

        cin >> n >> m;

        for (int i = 0; i < m; i++) {
            int a, b;
            cin >> a >> b;

            A[a].push_back(b);
            A[b].push_back(a);
        }

        memset(color, 0, sizeof(color));

        cout << Load();
    }
}