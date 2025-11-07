#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

struct node
{
	int V, S;
	node *L, *R;
};

typedef node* pnode;
vector<pnode> versions;

int count(pnode N)
{
	return N ? N->S : 0;
}

pnode newNode(int val)
{
	pnode X = new node();
	X->V = val;
	X->L = X->R = nullptr;
	X->S = 1;
	return X;
}

void updateSize(pnode N)
{
	if(N) N->S = count(N->L) + count(N->R) + 1;
}

pair<pnode, pnode> split(pnode N, int K)
{
	if(!N) return make_pair(nullptr, nullptr);
	
	pnode X = new node();
	*X = *N;
	
	if(count(N->L) + 1 <= K)
	{
		auto P = split(N->R, K - count(N->L) - 1);
		X->R = P.first;
		updateSize(X);
		return make_pair(X, P.second);
	}
	else
	{
		auto P = split(N->L, K);
		X->L = P.second;
		updateSize(X);
		return make_pair(P.first, X);
	}
}

pnode merge(pnode L, pnode R)
{
	if(!L || !R) return L ? L : R;
	
	pnode X = new node();
	if(rand() % (L->S + R->S) < L->S)
	{
		*X = *L;
		X->R = merge(L->R, R);
	}
	else
	{
		*X = *R;
		X->L = merge(L, R->L);
	}
	updateSize(X);
	return X;
}

pnode insert(pnode root, int pos, int val)
{
	auto P = split(root, pos);
	pnode newN = newNode(val);
	return merge(merge(P.first, newN), P.second);
}

void inorder(pnode N)
{
	if(!N) return;
	inorder(N->L);
	cout << N->V << " ";
	inorder(N->R);
}

int main()
{
	ios_base::sync_with_stdio(0); cin.tie(0);
	srand(time(0));
	
	// Versión inicial vacía
	versions.push_back(nullptr);
	
	int Q;
	cin >> Q;
	
	for(int i = 0; i < Q; i++)
	{
		int op;
		cin >> op;
		
		if(op == 1) // Insert
		{
			int version, pos, val;
			cin >> version >> pos >> val;
			pnode newRoot = insert(versions[version], pos, val);
			versions.push_back(newRoot);
			cout << versions.size() - 1 << "\n";
		}
		else if(op == 2) // Print
		{
			int version;
			cin >> version;
			inorder(versions[version]);
			cout << "\n";
		}
	}
	
    return 0;
}
