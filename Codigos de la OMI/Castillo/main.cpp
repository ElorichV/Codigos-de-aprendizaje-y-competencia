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
int Arreglo[55][55];
int Marcados[55][55];
int N, M;
int MAXI=INT_MIN;
int Color=1;
int Pasos=0;
map<int,int>Valores;
void dfs(int X,int Y)
{
	if(Marcados[X][Y]==0)
	{
		Pasos++;
		Marcados[X][Y]=Color;
		MAXI=max(MAXI,Pasos);
		int temp=Arreglo[X][Y];
		switch(temp)
		{
		case 1:
			dfs(X+1,Y);
			dfs(X,Y-1);
			dfs(X,Y+1);
			break;
		case 2:
			dfs(X+1,Y);
			dfs(X-1,Y);
			dfs(X,Y+1);
			break;
		case 3:
			dfs(X+1,Y);
			dfs(X,Y+1);
			break;
		case 4:
			dfs(X-1,Y);
			dfs(X,Y-1);
			dfs(X,Y+1);
			break;
		case 5:
			dfs(X,Y-1);
			dfs(X,Y+1);
			break;
		case 6:
			dfs(X-1,Y);
			dfs(X,Y+1);
			break;
		case 7:
			dfs(X,Y+1);
			break;
		case 8:
			dfs(X+1,Y);
			dfs(X,Y-1);
			dfs(X-1,Y);
			break;
		case 9:
			dfs(X+1,Y);
			dfs(X,Y-1);
			break;
		case 10:
			dfs(X+1,Y);
			dfs(X-1,Y);
			break;
		case 11:
			dfs(X+1,Y);
			break;
		case 12:
			dfs(X,Y-1);
			dfs(X-1,Y);
			break;
		case 13:
			dfs(X,Y-1);
			break;
		case 14:
			dfs(X-1,Y);
			break;
		}
	}
}
void solve()
{
	for(int i=0;i<M;i++)
	{
		for(int j=0;j<N;j++)
		{
			if(Marcados[i][j]==0)
			{
				dfs(i,j);
				Valores[Color]=Pasos;
				Color++;
				Pasos=0;
			}
		}
	}
	Color--;
	cout << Color << ' ' << MAXI<< '\n';
}
void init()
{

	cin >> N >> M;
	for(int i=0;i<N;i++)
	{
		for(int j=0;j<M;j++)
		{
			cin >> Arreglo[j][i];
		}
	}
}
int main()
{
	ios_base::sync_with_stdio(0);cin.tie(0);
	init();
	solve();
	return 0;
}
