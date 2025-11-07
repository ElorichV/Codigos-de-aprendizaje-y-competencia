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
struct aviso
{
    int posicion, limite;
    const bool operator<(const aviso &otro)const
    {
        return posicion<otro.posicion;
    }
};
vector<aviso>arreglo;
int N,M;
void guardarDatos()
{
    cin >> N >> M;
    aviso shido;
    for(int i=0;i<M;i++)
    {
        cin >> shido.posicion >> shido.limite;
        arreglo.push_back(shido);
    }
    sort(arreglo.begin(),arreglo.end());
}
int MAX=INT_MIN;
void procesar()
{
    int pos=0,velocidad=1,i=0,DIST,CONS;
    while(pos<=N)
    {
        MAX=max(MAX,velocidad);
        if(i<arreglo.size())
        {
            if(pos>=arreglo[i].posicion)
                i++;
            else
            {
                cout << velocidad << ' ';
                DIST=arreglo[i].posicion-pos-1;
                CONS=velocidad-arreglo[i].limite;
                if(DIST>CONS)velocidad++;
                else
                {
                    if(DIST<=CONS)
                    {
                        if(velocidad>arreglo[i].limite) velocidad--;
                    }
                }
                pos++;
            }
        }
        else
        {
            cout << velocidad << ' ';
            velocidad++;
            pos++;
        }
    }
    cout << MAX;
}
void precalculo()
{
    int pos=arreglo[arreglo.size()-1].posicion;
    int velocidad=arreglo[arreglo.size()-1].limite;
    for(int i=arreglo.size()-1;i>0;i--)
    {
        while(pos>arreglo[i-1].posicion)
        {
            velocidad++;
            pos--;
        }
        if(velocidad<arreglo[i-1].limite)
            arreglo[i-1].limite=velocidad+1;
    }
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);
    guardarDatos();
    precalculo();
    procesar();
    return 0;
}
