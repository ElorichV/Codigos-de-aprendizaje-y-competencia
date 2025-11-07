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
typedef long long int largo;
using namespace std;
vector<largo>ocurrencias;
string Cadena;
largo acumulado;
largo K,Resultado;
void leer()
{
    cin >> K;
    cin >> Cadena;
}
void precalcular()
{
    ocurrencias.resize(Cadena.size()+2);
    ocurrencias[0]=1;
    for(largo i=0;i<Cadena.size();i++,ocurrencias[acumulado]++)
    {
        acumulado+=(Cadena[i]-'0');
        if(acumulado>=K)
            Resultado+=ocurrencias[acumulado-K];
    }
    cout << Resultado;
}
int main()
{
    leer();
    precalcular();
    return 0;
}
