#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        
    }
}


/* ------MẪU ĐỒ THỊ-----

#include <bits/stdc++.h>
using namespace std;

vector<int> A[1001];
bool check[1001];
int n,m;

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
    }
}

*/