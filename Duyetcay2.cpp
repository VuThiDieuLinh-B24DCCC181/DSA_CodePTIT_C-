#include <bits/stdc++.h>
using namespace std;

int M[1001],N[1001];

struct node {
    int data;
    node* pLeft;
    node* pRight;

    node(int x) {
        this -> data = x;
        pLeft = pRight = NULL;
    }
};
typedef node* tree;

int find(int*M , int n , int k){
    for(int i=0;i<n;i++) if(M[i] == k) return i;
    return -1;
}

void addNode(tree&T,int*M,int* N, int n) {
    T = new node(N[0]);
    int k = find(M,n,N[0]);
    int L[10001],R[10001], l =0, r=0;
    for(int i=1;i<n;i++) {
        if(find(M,n,N[i]) < k ) L[l++] = N[i];
        else R[r++] = N[i];
    }
    if(k>0) addNode(T->pLeft,M,L,l);
    if(n-k-1>0) addNode(T->pRight,M+k+1,R,r);
}

void Load(tree T) {
    if(T->pLeft != NULL) Load(T->pLeft);
    if(T->pRight!= NULL) Load(T->pRight);
    cout << T->data << " ";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        tree T = NULL;
        int n; cin >> n;
        for(int i=0;i<n;i++) cin >> M[i];
        for(int i=0;i<n;i++) cin >> N[i];

        addNode(T,M,N,n);
        Load(T);
        cout << "\n";

    }
}
