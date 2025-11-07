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
struct tuberia
{
    int hasta, velocidad;
    const bool operator<(const tuberia &otro)const
    {
        return velocidad>otro.velocidad;
    }
};
struct Tanque
{
    bool visitado;
    vector<tuberia>tuberias;
    void push(tuberia nueva)
    {
        tuberias.push_back(nueva);
    }
};
vector<Tanque>arreglo;
vector<tuberia>Arbolito,Resagados;
priority_queue<tuberia>Mont;
map<tuberia,bool>marcadosRes,marcadosArb;
int CantTanques,CantMejoras;
void guardarDatos()
{
    cin >>CantTanques >> CantMejoras;
    arreglo.resize(CantTanques+2);
    for(int i=1;i<=CantTanques;i++)
    {
        int Num;
        for(int j=1;j<=CantTanques;j++)
        {
            cin >> Num;
            if(Num!=0)
            {
                tuberia nueva;
                nueva.hasta=j;
                nueva.velocidad=Num;
                arreglo[i].push(nueva);
            }
        }
    }
}
void ArbolExpan()
{
    for(int i=0;i<arreglo[1].tuberias.size();i++)
    {
        Mont.push(arreglo[1].tuberias[i]);
    }
    while(!Mont.empty())
    {
        tuberia nueva=Mont.top();
        Mont.pop();
        if(!arreglo[nueva.hasta].visitado)
        {
            arreglo[nueva.hasta].visitado=true;
            Arbolito.push_back(nueva);
            marcadosArb[nueva]=true;
            for(int i=0;i<arreglo[nueva.hasta].tuberias.size();i++)
            {
                    Mont.push(arreglo[nueva.hasta].tuberias[i]);
            }
        }
        else
        {
            if(!marcadosRes[nueva] and !marcadosArb[nueva])
            {
                marcadosRes[nueva]=true;
                Resagados.push_back(nueva);
            }
        }
    }
}
int MAXI=INT_MAX;
map<int, int>recurrencias;
void procesarTuberias()
{
    sort(Arbolito.begin(),Arbolito.end());
    reverse(Arbolito.begin(),Arbolito.end());
    int ultimo=Arbolito[0].velocidad;
    for(int i=0;i<Arbolito.size();i++)
    {
        if(ultimo==Arbolito[i].velocidad)
        {
            recurrencias[ultimo]++;
        }
        else
        {
            int valor=Arbolito[i].velocidad-ultimo;
            valor*=recurrencias[ultimo];
            if(valor<=CantMejoras)
            {
                CantMejoras-=valor;
                MAXI=Arbolito[i].velocidad;
                for(int j=0;j<i;j++)
                {
                    Arbolito[j].velocidad=MAXI;
                }
                recurrencias[Arbolito[i].velocidad]=recurrencias[ultimo]+1;
                ultimo=MAXI;
            }
            else
            {
                break;
            }
        }
    }
    for(int i=0;i<Resagados.size();i++)
    {
        MAXI=min(MAXI,Resagados[i].velocidad);
    }
    for(int i=0;i<Arbolito.size();i++)
    {
        MAXI=min(MAXI,Arbolito[i].velocidad);
    }
    cout << MAXI;
}
int main()
{
    guardarDatos();
    ArbolExpan();
    procesarTuberias();
    return 0;
}
