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
struct pareja
{
    int Ind, val;
    const bool operator<(const pareja &otro)const
    {
        if(Ind==otro.Ind) return val>otro.val;
        else return Ind<otro.Ind;
    }
};
vector<pareja>arreglo;

void leer()
{
    int N;
    cin >> N;
    for(int i=1;i<=N;i++)
    {
        int desde, hasta;
        cin >> desde >> hasta;
        pareja ini, fin;
        ini.Ind=desde;
        ini.val=1;
        fin.Ind=hasta;
        fin.val=-1;
        arreglo.push_back(ini);
        arreglo.push_back(fin);
    }
    sort(arreglo.begin(),arreglo.end());
    int MAXI=0,cont=0;
    for(int i=0;i<arreglo.size();i++)
    {
        if(arreglo[i].val==1)
            cont++;
        else cont--;
        MAXI=max(cont,MAXI);
    }
    cout << MAXI;
}
int main()
{
    leer();
    return 0;
}
