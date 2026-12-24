#include <bits/stdc++.h>
using namespace std;

int n,m;
char a[1005][1005];

int dx[8] = { 1,1,1,0,-1,-1,-1,0 };
int dy[8] = { 1,0,-1,-1,-1,0,1,1 };

void dfs(int x,int y) {
    a[x][y] = '.';

    for (int i=0;i<8;i++) {
        int nx = x + dx[i];
        int ny = y + dy[i];

        if ( nx>=0 && nx<n && ny>=0 && ny<m && a[nx][ny]=='W') {
            dfs(nx,ny);
        }
    }
}

int main() {
    cin >> n >> m;
    for (int i=0;i<n;i++) {
        for (int j=0;j<m;j++) cin >> a[i][j];
    }

    int count =0;

    for (int i=0;i<n;i++) {
        for (int j=0;j<m;j++) {
            if (a[i][j] == 'W') {
                count++;
                dfs(i,j);
            }
        }
    }
    cout << count << "\n";
}

