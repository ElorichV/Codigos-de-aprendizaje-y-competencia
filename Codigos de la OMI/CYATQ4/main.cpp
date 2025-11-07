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

struct node
{
	int K, P, S;
	node *L, *R;
};

typedef node* pnode;
pnode root = nullptr;

pnode newNode(int key)
{
	pnode N = new node();
	N->K = key;
	N->P = rand();
	N->S = 1;
	N->L = N->R = nullptr;
	return N;
}

int count(pnode N)
{
	return N ? N->S : 0;
}

void updateSize(pnode N)
{
	if(N) N->S = count(N->L) + count(N->R) + 1;
}

pnode find(pnode N, int K)
{
	if(!N) return nullptr;
	if(N->K == K) return N;
	if(N->K > K) return find(N->L, K);
	return find(N->R, K);
}

void merge(pnode &X, pnode L, pnode R)
{
	if(!L || !R)
	{
		X = L ? L : R;
		return;
	}
	if(L->P > R->P)
	{
		merge(L->R, L->R, R);
		X = L;
	}
	else
	{
		merge(R->L, L, R->L);
		X = R;
	}
	updateSize(X);
}

void split(pnode N, pnode &L, pnode &R, int K)
{
	if(!N)
	{
		L = R = nullptr;
		return;
	}
	if(N->K < K)
	{
		split(N->R, N->R, R, K);
		L = N;
	}
	else
	{
		split(N->L, L, N->L, K);
		R = N;
	}
	updateSize(L);
	updateSize(R);
}

void insert(pnode &N, int K)
{
	pnode L, R, X;
	split(N, L, R, K);
	X = newNode(K);
	merge(N, L, X);
	merge(N, N, R);
}

void inorder(pnode N)
{
	if(!N) return;
	inorder(N->L);
	cout << N->K << " ";
	inorder(N->R);
}

int main()
{
	ios_base::sync_with_stdio(0); cin.tie(0);
	srand(time(0));
	
	int n;
	cin >> n;
	
	for(int i = 0; i < n; i++)
	{
		int x;
		cin >> x;
		insert(root, x);
	}
	
	inorder(root);
	cout << endl;
	
    return 0;
}
