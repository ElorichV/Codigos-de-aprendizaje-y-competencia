#include <iostream>
#include <vector>
#include <map>
#include <string>
#include <sstream>
#include <algorithm>
using namespace std;
int match[10];
vector<int> Adj[1000];
bool Marc[1000];
int Cont=0;
vector<int>Primero[30];
int Tamano[30];
map<int, char>Mapita;
string Final;
bool dfs(int X)
{
    if(Marc[X]) return false;
    Marc[X]=true;
    for(int a:Adj[X])
    {
        if(match[a]==-1 || dfs(match[a]))
        {
            match[a]=X;
            Final[a]=Mapita[X];
            return true;
        }
    }
    return false;
}
int kuhn()
{
    int size=0;
    fill(match,match+15,-1);
    for(int i=0;i<Cont;i++)
    {
        fill(Marc,Marc+Cont,false);
        if(dfs(i))size++;
    }
    return size;
}
void leer()
{
	string actual;
	while(getline(cin,actual))
	{
		if(actual=="")
		{
			Cont=0;
			Final="__________";
			for(int i=0;i<30;i++)
			{
				int ind=0;
				while(ind<Tamano[i])
				{
					Mapita[Cont]=i+'A';
                    Adj[Cont++]=Primero[i];
                    ind++;
				}
				Tamano[i]=0;
				Primero[i].clear();
			}
			int Result=kuhn();
			if(Result<Cont)
			{
				cout << "!\n";
			}
			else
			{
                cout << Final << '\n';
			}
			Mapita.clear();
		}
		else
		{
			stringstream Entrada(actual);
			char Aplicacion;
			Entrada>> Aplicacion;
			int Cant;
			Entrada>>Cant;
			Tamano[Aplicacion-'A']=Cant;
			char Maquina;
			Entrada>> Maquina;
			while(Maquina!=';')
			{
				Primero[Aplicacion-'A'].push_back(Maquina-'0');
				Entrada>>Maquina;
			}
		}
	}
	Cont=0;
	Final="__________";
	for(int i=0;i<30;i++)
	{
		int ind=0;
		while(ind<Tamano[i])
		{
			Mapita[Cont]=i+'A';
			Adj[Cont++]=Primero[i];
			ind++;
		}
		Tamano[i]=0;
	}
	int Result=kuhn();
	if(Result<Cont)
	{
		cout << "!\n";
	}
	else
	{
		cout << Final << '\n';
	}
	Mapita.clear();
}

int main()
{
	ios_base::sync_with_stdio(0);cin.tie(0);
	leer();
    return 0;
}
