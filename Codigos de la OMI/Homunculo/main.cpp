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
vector<int>Arreglo;
int N,M;

int main()
{
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin >> N;
	int aux;
	for(int i=0;i<N;i++)
	{
		cin >> aux;
		Arreglo.push_back(aux);
	}
	sort(Arreglo.begin(),Arreglo.end());
	
	cin >> M;
	for(int i=0;i<M;i++)
	{
		cin >> aux;
		// Buscar si aux existe en el arreglo ordenado
		bool encontrado = binary_search(Arreglo.begin(), Arreglo.end(), aux);
		cout << (encontrado ? "SI" : "NO") << "\n";
	}
	
    return 0;
}
