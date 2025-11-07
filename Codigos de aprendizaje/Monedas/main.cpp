#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
typedef long long int largo;
vector<int>arreglo;
int N;
largo suma=0;
int main(){
    ios_base::sync_with_stdio(0);cin.tie(0);
    cin >> N;
    arreglo.resize(N+2);
    for(int i=1;i<=N;i++)
    {
        cin >> arreglo[i];
    }
    sort(arreglo.begin(),arreglo.end());
    int i=1;
    while(((largo)arreglo[i])<=(suma+1) and i<=N)
    {
        suma+=((largo)arreglo[i]);
        i++;
    }
    cout << suma+1;
    return 0;
}
