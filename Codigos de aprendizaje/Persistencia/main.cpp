#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct node
{
	int size, V;
	node *next;
};

typedef node* pnode;
vector<pnode> versions;

int cnt(node *S) { return S ? S->size : 0; }

pnode newNode()
{
	pnode N = new node();
	N->size = 0;
	N->V = 0;
	N->next = nullptr;
	return N;
}

pnode push(pnode S, int V)
{
	node *n = newNode();
	n->size = 1 + cnt(S);
	n->V = V;
	n->next = S;
	return n;
}

pair<int, pnode> pop(pnode S)
{
	if(!S) return make_pair(-1, nullptr);
	return make_pair(S->V, S->next);
}

int main()
{
	ios_base::sync_with_stdio(0); cin.tie(0);
	
	// Versión inicial (stack vacío)
	versions.push_back(nullptr);
	
	int Q;
	cin >> Q;
	
	for(int i = 0; i < Q; i++)
	{
		int op;
		cin >> op;
		
		if(op == 1) // Push
		{
			int version, value;
			cin >> version >> value;
			pnode newStack = push(versions[version], value);
			versions.push_back(newStack);
			cout << versions.size() - 1 << "\n";
		}
		else if(op == 2) // Pop
		{
			int version;
			cin >> version;
			auto result = pop(versions[version]);
			versions.push_back(result.second);
			cout << result.first << " " << versions.size() - 1 << "\n";
		}
		else if(op == 3) // Size
		{
			int version;
			cin >> version;
			cout << cnt(versions[version]) << "\n";
		}
	}
	
    return 0;
}
