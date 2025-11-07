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
using namespace std;
vector<string>Palabras;
int NumInt;
int ContI=0;
int Pair=0;
string Final;
//Hola :v
int check(int pos)
{
	if(pos>=Palabras.size())
	{
        return -1;
	}
	if(Palabras[pos]=="int")
	{
		Final+="int";
		ContI++;
		return pos+1;
	}
	else
	{
		int L,R;
		Final+="pair<";
		L=check(pos+1);
		if(L==-1) return -1;
		Final+=",";
		R=check(L);
		if(R==-1)return -1;
		Final+=">";
		return R;
	}
}
void Init()
{
	cin >> NumInt;
	string Linea;
	getline(cin,Linea);
	getline(cin,Linea);
    stringstream Lineas(Linea);
    while(!Lineas.eof())
	{
		string aux;
		Lineas>>aux;
		Palabras.push_back(aux);
		if(aux=="pair")
		{
			Pair++;
		}
	}
}
int main()
{
	ios_base::sync_with_stdio(0);cin.tie(0);
	Init();
	int resp=-1;
	if(NumInt-Pair>=1)
		resp=check(0);
	if(NumInt==ContI)
	{
		if(resp!=-1)
		{
			cout << Final;
		}
		else
		{
			cout << "Error occurred";
		}
	}
	else
	{
		cout << "Error occurred";
	}
    return 0;
}
