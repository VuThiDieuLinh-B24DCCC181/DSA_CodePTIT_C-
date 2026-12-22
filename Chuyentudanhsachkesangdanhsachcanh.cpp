#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; 
    cin >> n;
    cin.ignore();

    int M[1001][1001];
    memset(M,0,sizeof(M));

    for(int i=1;i<=n;i++) {

        string s; getline(cin,s);
        string a;
        stringstream x(s);

        while(x >> a) M[i][stoi(a)] =1;
    }

    for(int i=1;i<=n;i++) {
        for(int j=1;j<=n;j++) {
            if(M[i][j] == 1) cout << i << " " << j << "\n";
            M[j][i] = 0;
        }
    }

}