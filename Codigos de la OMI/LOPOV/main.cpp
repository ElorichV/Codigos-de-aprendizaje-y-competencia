#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <map>
#include <set>
#include <queue>
#include <stack>
#include <climits>
#include <cmath>
using namespace std;
struct Joya
{
    int Peso,Valor;
    bool Tomada;
    const bool operator<(const Joya & otro)const
    {
        if(Valor==otro.Valor) return Peso>otro.Peso;
        return Valor>otro.Valor;
    }
};
vector<Joya>Mont;
vector<int>Bolsas;
int N,K,Suma;
int main()
{
    cin >> N >> K;
    for(int i=0;i<N;i++)
    {
        Joya nuevo;
        cin >> nuevo.Peso >>nuevo.Valor;
        Mont.push_back(nuevo);
    }
    sort(Mont.begin(),Mont.end());
    for(int i=0;i<K;i++)
    {
        int Num;
        cin >> Num;
        Bolsas.push_back(Num);
    }
    sort(Bolsas.rbegin(), Bolsas.rend()); // Ordenar bolsas de mayor a menor
    
    multiset<pair<int,int>> joyas; // {peso, valor}
    for(auto& joya : Mont) {
        joyas.insert({joya.Peso, joya.Valor});
    }
    
    for(int capacidad : Bolsas)
    {
        auto it = joyas.upper_bound({capacidad, INT_MAX});
        if(it != joyas.begin())
        {
            --it;
            Suma += it->second;
            joyas.erase(it);
        }
    }
    cout << Suma;
    return 0;
}
