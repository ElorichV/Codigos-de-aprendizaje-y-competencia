#include<bits/stdc++.h>
using namespace std;

struct Rango
{
	int ini, fin;
	const bool operator<(const Rango &otro) const
	{
		return fin < otro.fin;
	}
};

vector<Rango> arreglo;

int main()
{
	ios_base::sync_with_stdio(0); cin.tie(0);
	
	int N;
	cin >> N;
	arreglo.resize(N);
	
	for(int i = 0; i < N; i++)
	{
		cin >> arreglo[i].ini >> arreglo[i].fin;
	}
	
	sort(arreglo.begin(), arreglo.end());
	
	// Algoritmo greedy para selección de intervalos
	int count = 0;
	int lastEnd = INT_MIN;
	
	for(int i = 0; i < N; i++)
	{
		if(arreglo[i].ini >= lastEnd)
		{
			count++;
			lastEnd = arreglo[i].fin;
		}
	}
	
	cout << count << endl;
	
	return 0;
}
