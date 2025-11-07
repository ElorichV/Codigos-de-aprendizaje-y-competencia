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
map<string,int> Mapa;
bool Marcados[1005][1005];
int N, P;
void init()
{
	cin >> N;
	string Nombre;
	string otroNombre;
	for(int i=0;i<N;i++)
	{
		cin >> Nombre;
		Mapa[Nombre]=i;
	}
	for(int i=0;i<N;i++)
		for(int j=0;j<N;j++)
			cin >> Marcados[i][j];
	cin >> P;
	for(int i=0;i<P;i++)
	{
		cin >> Nombre >> otroNombre;
		cout <<Marcados[Mapa[Nombre]][Mapa[otroNombre]]<< '\n';
	}
}
int main()
{
	ios_base::sync_with_stdio(0);cin.tie(0);
	init();
    return 0;
}
