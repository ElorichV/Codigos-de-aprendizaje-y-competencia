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
typedef pair<int,int> pairInt;
vector<pairInt>arreglo;
int ini,fin;
bool cmp(const pairInt &A,const pairInt &B)
{
	if(ini<=A.first && fin>=A.first && ini<=B.first && fin>=B.first)
		return A.second>B.second;
	if(ini<=A.first && fin>=A.first)
		return false;
	return true;
}
int main()
{
	ios_base::sync_with_stdio(0);cin.tie(0);
	int T;
	cin >> T;
	for(int j=0;j<T;j++)
	{
		int N , K;
		cin >> N >>K;
		arreglo.resize(N);
		for(int i=0;i<N;i++)
		{
			int Val;
			cin >> Val;
			arreglo[i]=make_pair(i,Val);
		}
		ini=0,fin=K-1;
		while(fin<N)
		{
			priority_queue<pairInt>Monti;
			for(int i=ini;i<=fin;i++)
			{
				Monti.push(arreglo[i]);
			}
			cout <<Monti.top().second<<' ';
			ini++,fin++;
		}
		cout << '\n';
	}
    return 0;
}
