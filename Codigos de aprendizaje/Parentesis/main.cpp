#include <iostream>
#include <string>
#include <stack>
#include <map>
using namespace std;
string Cadena;
map<char, int>Val;
int value(char C)
{
	return Val[C];
}
int Cont=0;
void solve()
{
	stack<int>Pila;
	for(int i=0;i<Cadena.size();i++)
	{
		if(value(Cadena[i])%2==0)
		{
			if(Pila.empty())
			{
				cout<< "imposible";
				return;
			}
			if(Pila.top()+1!=value(Cadena[i]))
			{
				Cont++;
			}
			Pila.pop();
		}
		else
		{
			Pila.push(value(Cadena[i]));
		}
	}
	if(Pila.empty())
	{
		cout << Cont;
	}
	else
	{
		cout<<"imposible";
	}
}
void Init()
{
	Val['<']=1;
	Val['>']=2;
	Val['(']=3;
	Val[')']=4;
	Val['{']=5;
	Val['}']=6;
	Val['[']=7;
	Val[']']=8;
}
int main()
{
	Init();
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin >> Cadena;
	solve();
    return 0;
}
