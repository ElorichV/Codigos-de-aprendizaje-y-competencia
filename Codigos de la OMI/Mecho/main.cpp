#include <iostream>
#include <vector>
#include <queue>
#include <map>
#include <algorithm>
#include <climits>

using namespace std;
struct Abeja
{
	int X, Y,Pasos;
	const bool operator<(const Abeja &otro)const
	{
		return Pasos>otro.Pasos;
	}
};
struct Oso
{
	int X, Y,Minutos;
};
int N,S;
char Mapa[805][805];
int Abejas[805][805];
priority_queue<Abeja>Monti;
map<int, map<int, bool> >Marcados;
int OsoX,OsoY,CasaY,CasaX;
int MAXI=-1;
queue<Oso>Cola;
void tryExpans(Oso Actual,int Tiempo)
{
	if(Mapa[Actual.X][Actual.Y]=='T' || Abejas[Actual.X][Actual.Y]<Actual.Minutos||Marcados[Actual.X][Actual.Y]) return;
	if(Tiempo==0)
	{
		Cola.push(Actual);
		return;
	}
	else
	{
		Marcados[Actual.X][Actual.Y]=true;
		Actual.Minutos++;
		Actual.X++;
		tryExpans(Actual,Tiempo--);

		Actual.X--;
		tryExpans(Actual,Tiempo--);

		Actual.Y++;
		tryExpans(Actual,Tiempo--);

		Actual.Y--;
		tryExpans(Actual,Tiempo--);

	}
}
bool prueba(int tiempo)
{

	Oso nuevo;
	nuevo.X=OsoX;
	nuevo.Y=OsoY;
	nuevo.Minutos=tiempo;
	Cola.push(nuevo);
	while(!Cola.empty())
	{
		nuevo=Cola.front();
		Cola.pop();
		if(nuevo.X!=CasaX || nuevo.Y!=CasaY)
		{
			if(Abejas[nuevo.X][nuevo.Y]>=nuevo.Minutos)
			{
				tryExpans(nuevo,S);
			}
		}
		else
		{
			if(Abejas[nuevo.X][nuevo.Y]>=nuevo.Minutos)
				return true;
			return false;
		}
	}
	return false;
}
void solve(int desde, int hasta)
{
	Marcados.clear();
	int Mitad=(desde+hasta)/2;
	if(desde>hasta) return;
	if(prueba(Mitad))
	{
		MAXI=max(MAXI,Mitad);
		while(!Cola.empty())
			Cola.pop();
		solve(Mitad+1,hasta);

	}
	else solve(desde,Mitad-1);
}
void expander()
{
	Abeja nuevo,Hijo;
	nuevo.Pasos=0;
	for(int i=1;i<=N;i++)
	{
		for(int j=1;j<=N;j++)
		{
			if(Mapa[i][j]=='H')
			{
				nuevo.X=i;
				nuevo.Y=j;
				Monti.push(nuevo);
			}
		}
	}
	while(!Monti.empty())
	{
		nuevo=Monti.top();
		Monti.pop();
		if(Abejas[nuevo.X][nuevo.Y]==-1)
		{
			Abejas[nuevo.X][nuevo.Y]=nuevo.Pasos;
			if(Mapa[nuevo.X+1][nuevo.Y]!='T' && Abejas[nuevo.X+1][nuevo.Y]!=0)
			{
				Hijo=nuevo;
				Hijo.X++;
				Hijo.Pasos++;
				Monti.push(Hijo);
			}
			if(Mapa[nuevo.X-1][nuevo.Y]!='T' && Abejas[nuevo.X-1][nuevo.Y]!=0)
			{
				Hijo=nuevo;
				Hijo.X--;
				Hijo.Pasos++;
				Monti.push(Hijo);
			}
			if(Mapa[nuevo.X][nuevo.Y+1]!='T' && Abejas[nuevo.X][nuevo.Y+1]!=0)
			{
				Hijo=nuevo;
				Hijo.Y++;
				Hijo.Pasos++;
				Monti.push(Hijo);
			}
			if(Mapa[nuevo.X][nuevo.Y-1]!='T' && Abejas[nuevo.X+1][nuevo.Y-1]!=0)
			{
				Hijo=nuevo;
				Hijo.Y--;
				Hijo.Pasos++;
				Monti.push(Hijo);
			}
		}
	}
	solve(0,N*N);
}
void init()
{

	cin >> N >> S;
	for(int i=0;i<=N+1;i++)
	{
		for(int j=0;j<=N+1;j++)
		{
			Mapa[i][j]='T';
		}
	}
	for(int i=0;i<=N+1;i++)
	{
		for(int j=0;j<=N+1;j++)
			Abejas[i][j]=-1;
	}
	for(int i=1;i<=N;i++)
	{
		for(int j=1;j<=N;j++)
		{
			cin >> Mapa[i][j];
			if(Mapa[i][j]=='M')
			{
				OsoX=i;
				OsoY=j;
			}
			if(Mapa[i][j]=='D')
			{
				CasaX=i;
				CasaY=j;
			}
		}
	}
	expander();
}
int main()
{
	ios_base::sync_with_stdio(0);cin.tie(0);
	init();
	cout << MAXI;
    return 0;
}
