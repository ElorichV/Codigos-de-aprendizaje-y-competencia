#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

struct PT
{
	double X, Y;
	PT() {}
	PT(double X, double Y) : X(X), Y(Y) {}
	
	PT operator - (const PT &otro) const
	{
		return PT(X - otro.X, Y - otro.Y);
	}
	PT operator + (const PT &otro) const
	{
		return PT(X + otro.X, Y + otro.Y);
	}
	PT operator * (double K) const
	{
		return PT(X * K, Y * K);
	}
};

double dist(PT A, PT B)
{
	return sqrt((A.X - B.X) * (A.X - B.X) + (A.Y - B.Y) * (A.Y - B.Y));
}

int main()
{
	ios_base::sync_with_stdio(0); cin.tie(0);
	
	int N;
	cin >> N;
	
	vector<PT> puntos(N);
	for(int i = 0; i < N; i++)
	{
		cin >> puntos[i].X >> puntos[i].Y;
	}
	
	// Encontrar la distancia máxima entre dos puntos
	double maxDist = 0;
	for(int i = 0; i < N; i++)
	{
		for(int j = i + 1; j < N; j++)
		{
			maxDist = max(maxDist, dist(puntos[i], puntos[j]));
		}
	}
	
	cout.precision(2);
	cout << fixed << maxDist << endl;
	
    return 0;
}
