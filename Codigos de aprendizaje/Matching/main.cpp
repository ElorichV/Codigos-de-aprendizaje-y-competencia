#include <iostream>
#include <iostream>
#include <vector>
#include <map>
#include <string>
using namespace std;
int match[100];
vector<int> Adj[100];
vector<int>Primero[7];
int cant;
bool Marc[1000];
int N, M;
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
map<string ,int> mapa;
int StrToNum(string Cadena)
{
    return mapa[Cadena];
}
void leer()
{
    int C;
    cin >> C;
    for(int j=0;j<C;j++)
    {
        cant=0;
        Primero[1].clear();
        Primero[1].clear();
        Primero[1].clear();
        Primero[1].clear();
        Primero[1].clear();

        cin >> N >>M;
        for(int i=0;i<M;i++)
        {
            string Cadena;
            cin >> Cadena;
            Primero[StrToNum(Cadena)].push_back(i);
            cin >> Cadena;
            Primero[StrToNum(Cadena)].push_back(i);
        }
        for(int i=1;i<=6;i++)
        {
            int cont=0;
            while(cont<(N/6))
            {
                Adj[cant++]=Primero[i];
                cont++;
            }
        }
        if(kuhn()==M)
            cout << "YES\n";
        else cout << "NO\n";
    }
}
void init()
{
    mapa["XS"]=1;
    mapa["S"]=2;
    mapa["M"]=3;
    mapa["L"]=4;
    mapa["XL"]=5;
    mapa["XXL"]=6;
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);
    init();
    leer();
    return 0;
}
