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
typedef unsigned long long int largo;

largo Formula(largo N, largo M)
{
	if(N <= 0) return 2*M; // Caso base para valores negativos
	if(N == 1) return -2*M; // Asumiendo Formula(-1,M) = 2*M
	if(N == 2) return 2*M;
	if(N >= 3) return 2 + Formula(N-1, M);
	return 2*M;
}

int main()
{
	ios_base::sync_with_stdio(0);cin.tie(0);
	largo N, M;
	cin >> N >> M;
	cout << Formula(N, M);
    return 0;
}
