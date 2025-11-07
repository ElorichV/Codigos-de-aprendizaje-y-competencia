#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int N, M; // N = vertices izquierda, M = vertices derecha
int match[100];
vector<int> Adj[100];
bool Marc[1000];

bool dfs(int X)
{
    if(Marc[X]) return false;
    Marc[X]=true;
    for(int a:Adj[X])
    {
        if(match[a]==-1 || dfs(match[a]))
        {
            match[a]=X;
            return true;
        }
    }
    return false;
}

int kuhn()
{
    int size=0;
    fill(match,match+M,-1);
    for(int i=0;i<N;i++)
    {
        fill(Marc,Marc+N,false);
        if(dfs(i))size++;
    }
    return size;
}

int main()
{
    ios_base::sync_with_stdio(0); cin.tie(0);
    
    cin >> N >> M;
    
    int E;
    cin >> E; // Número de aristas
    
    for(int i = 0; i < E; i++) {
        int u, v;
        cin >> u >> v;
        Adj[u].push_back(v);
    }
    
    cout << kuhn() << endl;
    
    return 0;
}
