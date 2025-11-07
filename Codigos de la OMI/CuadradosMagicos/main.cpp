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
struct Estado
{
	string Arreglo;
	string Pasos;
};
map< string,bool >Marcados;
queue<Estado>Cola;
string Arreglo;
void solve()
{
	Estado nuevo,hijo;
	while(Cola.front().Arreglo!=Arreglo)
	{
		nuevo=Cola.front();
		if(!Marcados[nuevo.Arreglo])
		{
			Marcados[nuevo.Arreglo]=true;

			hijo=nuevo;
			reverse(hijo.Arreglo.begin(),hijo.Arreglo.end());
			hijo.Pasos+="A";
			Cola.push(hijo);

			hijo=nuevo;
			hijo.Arreglo[0]=nuevo.Arreglo[3];
			hijo.Arreglo[1]=nuevo.Arreglo[0];
			hijo.Arreglo[2]=nuevo.Arreglo[1];
			hijo.Arreglo[3]=nuevo.Arreglo[2];
			hijo.Arreglo[4]=nuevo.Arreglo[5];
			hijo.Arreglo[5]=nuevo.Arreglo[6];
			hijo.Arreglo[6]=nuevo.Arreglo[7];
			hijo.Arreglo[7]=nuevo.Arreglo[4];
			hijo.Pasos+="B";
			Cola.push(hijo);


			hijo=nuevo;
			hijo.Arreglo[0]=nuevo.Arreglo[0];
			hijo.Arreglo[1]=nuevo.Arreglo[6];
			hijo.Arreglo[2]=nuevo.Arreglo[1];
			hijo.Arreglo[3]=nuevo.Arreglo[3];
			hijo.Arreglo[4]=nuevo.Arreglo[4];
			hijo.Arreglo[5]=nuevo.Arreglo[2];
			hijo.Arreglo[6]=nuevo.Arreglo[5];
			hijo.Arreglo[7]=nuevo.Arreglo[7];
			hijo.Pasos+="C";
			Cola.push(hijo);
		}
		Cola.pop();
	}
	cout << Cola.front().Pasos.size()<<'\n';
	for(int i=0;i<Cola.front().Pasos.size();i++)
	{
		cout << Cola.front().Pasos[i]<<'\n';
	}
}
void init()
{
	Arreglo.resize(8);
	string aux;
	getline(cin , aux);
	stringstream Entrada(aux);
	for(short i=0;i<8;i++)
	{
		Entrada >> Arreglo[i];
	}
	Estado nuevo;
	nuevo.Arreglo.resize(8);
	for(short i=1;i<=8;i++)
	{
		nuevo.Arreglo[i-1]=i+'0';
	}
	nuevo.Pasos="";
	Cola.push(nuevo);
}
int main()
{
	ios_base::sync_with_stdio(0);cin.tie(0);
	init();
	solve();
    return 0;
}
