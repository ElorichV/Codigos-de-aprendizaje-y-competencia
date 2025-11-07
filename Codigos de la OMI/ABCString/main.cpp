#include <iostream>
#include <map>
#include <string>
#include <algorithm>
using namespace std;
typedef unsigned long long int largo;
map<largo, largo>ocurrencia1,ocurrencia2;
string Cadena;
void calcular()
{
    cin >> Cadena;
    largo cont1=0,cont2=0,cont3=0,Salida=0;
    for(int i=0;i<Cadena.size()-1;i++)
    {
        switch(Cadena[i])
        {
        case 'A':
            cont1++;
            break;
        case 'B':
            cont2++;
            break;
        case 'C':
            cont3++;
            break;
        }
        int MINI=min(cont1,min(cont2,cont3));
        if(MINI!=0)
        {
            Salida+=++ocurrencia1[MINI];
        }
    }
    cont1=0,cont2=0,cont3=0;
    for(int i=Cadena.size()-1;i>=0;i--)
    {
        switch(Cadena[i])
        {
        case 'A':
            cont1++;
            break;
        case 'B':
            cont2++;
            break;
        case 'C':
            cont3++;
            break;
        }
        int MINI=min(cont1,min(cont2,cont3));
        if(MINI!=0)
        {
            Salida+=++ocurrencia2[MINI];
        }
    }
    cout <<Salida;
}
int main()
{
    calcular();
    return 0;
}
