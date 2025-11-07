#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
vector<vector<short> > DP;
string arreglo;
int CambiarLetra(int izquierda, int derecha)
{

}
void leerDatos()
{
    int N;
    cin >> N;
    cin >> arreglo;
    DP.resize(N);
    for(int i=0;i<N;i++)
    {
        DP[i].resize(N);
    }
    cout << CambiarLetra(0,N-1);
}
int main()
{
    for(int i=0;i<)
    leerDatos();
    DP.clear();
    return 0;
}
