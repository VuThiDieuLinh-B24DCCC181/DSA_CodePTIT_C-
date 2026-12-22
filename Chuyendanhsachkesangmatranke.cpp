#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;cin >> n;
    cin.ignore();
    vector<int> A[1001];

    int M[1001][1001];
    memset(M,0,sizeof(M));

    for(int i=1;i<=n;i++) {
        string s;
        getline(cin,s);
        string x;
        stringstream ss(s);
        while(ss >> x) {
            A[i].push_back(stoi(x));
        }
    }

    for(int i=1;i<=n;i++) {
        for(int j=0;j<A[i].size();j++){
            M[i-1][A[i][j]-1] = 1;
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++) cout << M[i][j] << " ";
        cout << "\n";
    }
}