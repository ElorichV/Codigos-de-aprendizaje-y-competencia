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
typedef long long int largo;
using namespace std;

struct Alumno
{
    largo A, B;
    largo suma;
    const bool operator<(const Alumno &otro) const
    {
        if(suma == otro.suma)
            return A < otro.A;
        else 
            return suma < otro.suma;
    }
};

vector<Alumno> arreglo;
int N;

void leer()
{
    cin >> N;
    for(int i = 0; i < N; i++)
    {
        Alumno nuevo;
        largo A, B, C;
        cin >> A >> B >> C;
        nuevo.A = A;
        nuevo.B = B + C;
        nuevo.suma = nuevo.A + nuevo.B;
        arreglo.push_back(nuevo);
    }
    sort(arreglo.begin(), arreglo.end());
    reverse(arreglo.begin(), arreglo.end());
}

int main()
{
    ios_base::sync_with_stdio(0); cin.tie(0);
    
    leer();
    
    // Imprimir ranking de alumnos
    for(int i = 0; i < N; i++)
    {
        cout << arreglo[i].A << " " << arreglo[i].B << " " << arreglo[i].suma << "\n";
    }
    
    return 0;
}
