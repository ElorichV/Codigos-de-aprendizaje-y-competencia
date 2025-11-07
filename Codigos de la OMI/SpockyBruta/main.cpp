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

int CantTanques,CantMejoras;
void guardarDatos()
{
    cin >>CantTanques >> CantMejoras;
    int MAXI=INT_MAX;
    for(int i=1;i<=CantTanques;i++)
    {
        int Num;
        for(int j=1;j<=CantTanques;j++)
        {
            cin >> Num;
            if(Num!=0)
            {
                MAXI=min(MAXI,Num);
            }
        }
    }
    cout << MAXI;
}
int main()
{
    guardarDatos();
    return 0;
}
