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
struct rangos
{
    int desde, hasta;
    const bool operator<(const rangos &otro)const
    {
        if(desde==otro.desde)return hasta<otro.hasta;
        return desde<otro.desde;
    }
};
vector<int>arreglo;
deque< map<rangos,int> >rangitos;
int N;
void guardarDatos()
{
    cin >> N;
    arreglo.resize(N+3);
    for(int i=1;i<=N;i++)
    {
        cin >> arreglo[i];
    }
}
void init()
{
    rangos nuevo;
    map<rangos,int>meter;
    for(int i=1;i<=N;i++)
    {
        nuevo.desde=nuevo.hasta=i;
        meter[nuevo]=arreglo[i];
    }
    rangitos.push_back(meter);
    int MAXI=INT_MIN;
    for(int i=1;i<=N;i++)
    {
        MAXI=max(MAXI,arreglo[i]);
    }
    cout << MAXI<< ' ';
}
void procesar()
{
    map<rangos, int>meter;
    rangos nuevo;
    rangos aux;
    for(int i=1;i<N;i++)
    {
        nuevo.hasta=i;
        nuevo.desde=1;
        int MAXI=INT_MIN;
        while(nuevo.hasta<N)
        {

            aux.desde=nuevo.desde;
            aux.hasta=nuevo.hasta+1;
            meter[aux]=min(rangitos.front()[nuevo],arreglo[nuevo.hasta+1]);
            MAXI=max(meter[aux],MAXI);
            nuevo.desde++;
            nuevo.hasta++;
        }
        if(MAXI!=INT_MAX)cout << MAXI << ' ';
        rangitos.pop_front();
        rangitos.push_back(meter);
        meter.clear();
    }
}
int main()
{
    guardarDatos();
    init();
    procesar();
    return 0;
}
