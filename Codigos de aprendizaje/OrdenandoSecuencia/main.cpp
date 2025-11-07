#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
using namespace std;
vector<char>arreglo;
int ini;
int N;
stack< pair<int,int > >Cola;
int main()
{
    cin >> N;
    arreglo.resize(N);
    for(int i=0;i<N;i++)
    {
        char aux;
        cin >>arreglo[i];
    }
    while(arreglo[ini]=='1' and ini<arreglo.size())

        ini++;
    for(int i=N-1;i>=0 and i>ini;i--)
    {
        if(arreglo[i]=='1' and i>ini)
        {
            pair<int, int>Nuevo;
            Nuevo.first=ini+1;
            Nuevo.second=i+1;
            Cola.push(Nuevo);
            swap(arreglo[i],arreglo[ini++]);
            while(arreglo[ini]==arreglo[ini-1])ini++;
        }
    }
    for(int i=N-1;i>=0 and i>ini;i--)
    {
        if(arreglo[i]=='2' and i>ini)
        {
            pair<int, int>Nuevo;
            Nuevo.first=ini;
            Nuevo.second=i;
            Cola.push(Nuevo);
            swap(arreglo[i],arreglo[ini++]);
            while(arreglo[ini]==arreglo[ini-1])ini++;
        }
    }
    for(int i=N-1;i>=0 and i>ini;i--)
    {
        if(arreglo[i]=='3' and i>ini)
        {
            pair<int, int>Nuevo;
            Nuevo.first=ini;
            Nuevo.second=i;
            Cola.push(Nuevo);
            swap(arreglo[i],arreglo[ini++]);
            while(arreglo[ini]==arreglo[ini-1])ini++;
        }
    }
    cout << Cola.size()<<'\n';
    while(!Cola.empty())
    {
        cout << Cola.top().first<<' '<<Cola.top().second<<'\n';
        Cola.pop();
    }
    return 0;
}
