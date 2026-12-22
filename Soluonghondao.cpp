#include <bits/stdc++.h>
using namespace std;

bool check[501][501];
int n,m;
int M[501][501];

int X[] = {1,-1,0,0,1,-1,1,-1};
int Y[] = {0,0,1,-1,1,1,-1,-1};

void DFS(int x,int y) {
    check[x][y] = true;

    for(int i=0;i<8;i++) {
        int nx = x+ X[i];
        int ny = y+ Y[i];
        
        if(nx>=0 && ny>=0 && nx<n && ny<m && !check[nx][ny] && M[nx][ny] == 1) DFS(nx,ny);
    }
}

int main() {
    int t; cin >> t;
    while(t--) {
        memset(check,false,sizeof(check));

        cin >> n >> m;
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) cin >> M[i][j];
        }    

        int count =0;
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                if(M[i][j] == 1 && !check[i][j]) {
                    count++;
                    DFS(i,j);
                }
            }
        }

        cout << count << "\n";
    }
}