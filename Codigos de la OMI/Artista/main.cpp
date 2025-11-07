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
stack<int>Arreglo[205][205];
int M, N,K;
void Init()
{
	cin >> M >>N;
	int C;
	int G;
	cin >> G >> C;
	for(int i=1;i<=M;i++)
		for(int j=1;j<=N;j++)
			for(int k=1;k<=G;k++)
				Arreglo[i][j].push(C);
	cin >> K;
	int Mi, Ni, Xi, Yi;
	for(int z=1;z<=K;z++)
	{
		cin >> C >>Mi >> Ni >> Xi >> Yi;
		for(int i=0;i<Mi;i++)
			for(int j=0;j<Ni;j++)
				if(C==-1 && !Arreglo[j+Yi][i+Xi].empty()) Arreglo[j+Yi][i+Xi].pop();
				else if(C!=-1) Arreglo[j+Yi ][i+Xi].push(C);
	}
	for(int i=1;i<=M;i++)
	{
		for(int j=1;j<=N;j++)
		{
			if(Arreglo[i][j].empty())
				cout << -1 <<' ';
			else cout << Arreglo[i][j].top()<< ' ';
		}
		cout << '\n';
	}
}
int main()
{
	ios_base::sync_with_stdio(0);cin.tie(0);
	Init();
    return 0;
}
