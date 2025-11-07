#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>
using namespace std;
vector<double>arreglo;
int main()
{
    int N, N1,N2;
    cin >> N >> N1 >>N2;
    if(N1>N2)swap(N1,N2);
    arreglo.resize(N);
    for(int i=0;i<N;i++)
    {
        cin >> arreglo[i];
    }
    sort(arreglo.begin(),arreglo.end());
    reverse(arreglo.begin(),arreglo.end());
    double Result=0.0;
    for(int i=0;i<N1;i++)
    {
        Result+=arreglo[i]/N1;
    }
    for(int i=0;i<N2;i++)
    {
        Result+=arreglo[i+N1]/N2;
    }
    cout << setprecision(8) <<fixed;
    cout<<Result;
    return 0;
}
