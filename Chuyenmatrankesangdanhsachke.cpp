#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;cin >> n;
    cin.ignore();
    vector<int> A[1001];

    int M[1001][1001];

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++) cin >> M[i][j];
    }

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++) {
            if(M[i][j] == 1) {
                A[i+1].push_back(j+1);
            }
        }
    }

    for(int i=1;i<=n;i++) {
        for (auto c : A[i]) cout << c << " ";
        cout << "\n";
    }

}