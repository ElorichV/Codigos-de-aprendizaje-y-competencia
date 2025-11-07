#include <iostream>
#include <algorithm>
#include <climits>
#include <vector>
using namespace std;

struct node {
    int V;
    node *L, *R;
};

typedef node* pnode;
vector<int> arreglo;
int N;

pnode build(int L, int R) {
    pnode N = new node();
    if(L == R) {
        N->R = N->L = nullptr;
        N->V = arreglo[L];
        return N;
    }
    N->L = build(L, (L+R)/2);
    N->R = build(((L+R)/2)+1, R);
    N->V = max(N->L->V, N->R->V);
    return N;
}

int query(pnode P, int L, int R, int QL, int QR) {
    if(QR < L || R < QL) return INT_MIN;
    if(QL <= L && R <= QR) return P->V;
    return max(query(P->L, L, (L+R)/2, QL, QR), 
               query(P->R, ((L+R)/2)+1, R, QL, QR));
}

pnode update(pnode P, int L, int R, int I, int V) {
    if(I < L || R < I) return P;
    pnode X = new node();
    if(R == L) {
        X->V = V;
        X->L = X->R = nullptr;
        return X;
    }
    X->L = update(P->L, L, (L+R)/2, I, V);
    X->R = update(P->R, ((L+R)/2)+1, R, I, V);
    X->V = max(X->L->V, X->R->V);
    return X;
}

vector<pnode> versions;

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    
    cin >> N;
    arreglo.resize(N);
    
    for(int i = 0; i < N; i++) {
        cin >> arreglo[i];
    }
    
    // Crear versión inicial
    pnode root = build(0, N-1);
    versions.push_back(root);
    
    int Q;
    cin >> Q;
    
    for(int i = 0; i < Q; i++) {
        int type;
        cin >> type;
        
        if(type == 1) { // Update
            int pos, val;
            cin >> pos >> val;
            pnode newRoot = update(versions.back(), 0, N-1, pos, val);
            versions.push_back(newRoot);
        } else { // Query
            int l, r, version;
            cin >> l >> r >> version;
            cout << query(versions[version], 0, N-1, l, r) << "\n";
        }
    }
    
    return 0;
}
