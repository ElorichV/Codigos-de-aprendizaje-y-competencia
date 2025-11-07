#include <iostream>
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
struct Personaje
{
    string Nombre;
    int prec,velo,estu;
    const bool operator<(const Personaje &otro)
    {
        if(prec==otro.prec)
            if(velo==otro.velo)
                if(estu==otro.estu)
                    return Nombre<otro.Nombre;
                else return estu<otro.estu;
            else return velo>otro.velo;
        else return prec>otro.prec;
    }
};
vector<Personaje>Arreglo;
int main()
{
    int N;
    cin >> N;
    for(int i=0;i<N;i++)
    {
        Personaje nuevo;
        cin >> nuevo.Nombre >> nuevo.prec >> nuevo.velo >> nuevo.estu;
        Arreglo.push_back(nuevo);
    }
    sort(Arreglo.begin(),Arreglo.end());
    for(int i=0;i<Arreglo.size();i++)
    {
        cout << Arreglo[i].Nombre<<'\n';
    }
    return 0;
}
