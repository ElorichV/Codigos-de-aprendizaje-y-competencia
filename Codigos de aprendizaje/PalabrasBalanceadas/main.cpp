#include <iostream>
#include <string>
#include <cctype>

using namespace std;
int N;
int main()
{
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin >> N;
	string Cadena;
	for(int i=0;i<N;i++)
	{
		cin >> Cadena;
		int contU=0, contL=0;
		for(int j=0;j<Cadena.size();j++)
		{
			if(islower(Cadena[j]))contL++;
			else contU++;
		}
		if(contL==contU) cout << "SI";
		else cout << "NO";
		cout<<'\n';
	}
    return 0;
}
