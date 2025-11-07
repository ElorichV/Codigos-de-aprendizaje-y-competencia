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
string Palabra;
stack<int>Indices;
int main()
{
	ios_base::sync_with_stdio(0);cin.tie(0);
	getline(cin,Palabra);
	for(int i=0;i<Palabra.size();i++)
	{
		if(Palabra[i]=='(')
		{
			Indices.push(i);
		}
		else
		{
			if(Palabra[i]==')')
			{
				reverse(Palabra.begin()+Indices.top(),Palabra.begin()+i);
				Indices.pop();
			}
		}
	}
	for(int i=0;i<Palabra.size();i++)
	{
		if(Palabra[i]!='(' && Palabra[i]!=')') cout << Palabra[i];
	}
    return 0;
}
