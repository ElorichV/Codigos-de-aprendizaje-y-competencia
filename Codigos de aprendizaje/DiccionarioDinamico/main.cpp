#include <iostream>
#include <map>
#include <string>
#include <sstream>

using namespace std;
string Palabra;
map<string, int>Mapita;
int main()
{
	while(!cin.eof())
	{
		getline(cin, Palabra);
		stringstream Entrada(Palabra);
		int Cont=1;
		while(!Entrada.eof())
		{
			Entrada>> Palabra;
			if(Mapita[Palabra]!=0) cout << Mapita[Palabra] <<' ';
			else
			{
				Mapita[Palabra]=Cont++;
				cout << Palabra << ' ';
			}
		}
		cout << '\n';
		Mapita.clear();
	}
    return 0;
}
