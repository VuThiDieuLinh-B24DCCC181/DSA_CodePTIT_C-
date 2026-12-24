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


/* -----Mẫu CÂY NHỊ PHÂN------

#include <bits/stdc++.h>
using namespace std;

struct node {
    int data;
    node* pLeft;
    node* pRight;

    node(int u) {
        this-> data = u;
        pLeft = pRight = NULL;
    }
};
typedef node* tree;

void addnode(tree& T, int u, int v, char c) {
    if(T == NULL) {
        T = new node(u);
        node *p = new node(v);
        if(c == 'L') T->pLeft = p;
        else T->pRight =p;
    } else {
        if(T->data == u) {
            node *p = new node(v);
            if(c == 'L') T->pLeft = p;
            else T->pRight =p;
        } else {
            if(T->pLeft != NULL) addnode(T->pLeft,u,v,c);
            if(T->pRight != NULL) addnode(T->pRight,u,v,c);
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n; cin >> n;
        tree T = NULL;
        for(int i=0;i<n;i++) {
            int u,v; char c;
            cin >> u >> v >> c;

            addnode(T,u,v,c);
        }
    }
}

*/