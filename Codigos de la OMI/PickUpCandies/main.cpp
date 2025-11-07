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
typedef pair<int,int> parInt;
using namespace std;

int main()
{
    ios_base::sync_with_stdio(0); cin.tie(0);
    
    int N, K;
    cin >> N >> K;
    
    vector<int> candies(N);
    for(int i = 0; i < N; i++)
    {
        cin >> candies[i];
    }
    
    // Algoritmo greedy: tomar los K dulces más grandes
    sort(candies.begin(), candies.end(), greater<int>());
    
    long long total = 0;
    for(int i = 0; i < min(K, N); i++)
    {
        total += candies[i];
    }
    
    cout << total << endl;
    
    return 0;
}
