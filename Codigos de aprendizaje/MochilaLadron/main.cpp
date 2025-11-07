#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
vector<int>Arreglo;
int K, N;
int main()
{
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin >> N >> K;
	Arreglo.resize(N);
	for(int i=0;i<N;i++)
	{
		cin >> Arreglo[i];
	}
	cout << K*(*max_element(Arreglo.begin(),Arreglo.end()))<<' ';
	cout << K*(*min_element(Arreglo.begin(),Arreglo.end()));
    return 0;
}
