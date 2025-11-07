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
short Arreglo[1005][1005];
bool Color[1005][1005];
int N, M;
int componentes = 0;

void init()
{
	cin >> N >> M;
	for(int i = 1; i <= N; i++)
	{
		for(int j = 1; j <= M; j++)
		{
			cin >> Arreglo[i][j];
		}
	}
}

void dfs(int X, int Y)
{
	if(X <= 0 || Y <= 0 || X > N || Y > M) return;
	if(Color[X][Y] || Arreglo[X][Y] == 0) return;
	
	Color[X][Y] = true;
	
	// Explorar 8 direcciones
	dfs(X+1, Y);
	dfs(X+1, Y+1);
	dfs(X+1, Y-1);
	dfs(X-1, Y);
	dfs(X-1, Y+1);
	dfs(X-1, Y-1);
	dfs(X, Y+1);
	dfs(X, Y-1);
}

void colorear()
{
	for(int i = 1; i <= N; i++)
	{
		for(int j = 1; j <= M; j++)
		{
			if(!Color[i][j] && Arreglo[i][j] == 1)
			{
				dfs(i, j);
				componentes++;
			}
		}
	}
}

int main()
{
	ios_base::sync_with_stdio(0); cin.tie(0);
	
	init();
	colorear();
	
	cout << componentes << endl;
	
    return 0;
}
