#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(0); cin.tie(0);
    
    int N, pos = 0;
    cin >> N;
    
    vector<int> movimientos(N);
    for(int i = 0; i < N; i++)
    {
        cin >> movimientos[i];
        pos += movimientos[i];
    }
    
    cout << abs(pos) << endl;
    
    return 0;
}
