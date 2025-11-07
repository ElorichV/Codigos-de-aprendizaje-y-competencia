#include <iostream>
#include <vector>
#include <stack>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(0); cin.tie(0);
    
    int N;
    cin >> N;
    
    stack<int> platos;
    int operaciones = 0;
    
    for(int i = 0; i < N; i++)
    {
        int plato;
        cin >> plato;
        
        // Sacar platos hasta encontrar uno mayor o igual
        while(!platos.empty() && platos.top() > plato)
        {
            platos.pop();
            operaciones++;
        }
        
        // Poner el plato actual
        platos.push(plato);
        operaciones++;
    }
    
    cout << operaciones << endl;
    return 0;
}
