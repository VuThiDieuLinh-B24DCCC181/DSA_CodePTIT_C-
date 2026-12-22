#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        vector<int> M(n),N(n,1); // tạo 1 mảng N gồm n phần tử có giá trị = 1
        for(int i=0;i<n;i++) cin >> M[i];

        for(int i=1;i<n;i++) {
            for(int j=i-1;j>=0;) {
                if(M[j]<=M[i]) {
                    N[i] += N[j];
                    j-= N[j];
                } else break;
            }
        }
        for(auto c : N) cout << c << " ";
        cout << "\n";
    }
}