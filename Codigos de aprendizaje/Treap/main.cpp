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
    int K,P,S;
    node *L, *R;
};
typedef node* pnode;
pnode newNode()
{
    pnode N= new node();
    N->P=rand();
    N->S=1;
    N->L=nullptr;
    N->R=nullptr;
    return N;
}
int count(pnode N)
{
    return N ? N->S : 0;
}
pnode find(pnode N, int K)
{
    if(!N) return nullptr;
    if(N->K==K) return N;
    return find( N->K>K ? N->L : N->R ,K);
}
void merge(pnode &X, pnode L, pnode R)
{
    if(!L||!R)
    {
        X=L?L:R;
        return;
    }
    if(L->K>R->K)
    {
        merge(L->R,L->R,R);
        X=L;
    }
    else
    {
        merge(R->L,L,R->L);
        X=R;
    }
    X->S=count(X->L)+count(X->R)+1;

}
void split(pnode N, pnode &L, pnode &R,int K)
{
    if(!N)
	{
		L=R=nullptr;
		return;
	}
    if(N->K<K)
    {
        split(N->R,N->R,R,K);
        L=N;
        L->S=count(L->L)+count(L->R)+1;
    }
    else
    {
		split(N->L,L,N->L,K);
		R=N;
        R->S=count(R->R)+count(R->L)+1;
    }
}
void insert(pnode &N, int K)
{
	pnode L,R,X;
	split(N,L,R,K);
	X=newNode();
	X->K=K;
	merge(N,L,X);
	merge(N,N,R);
}
///e-maxx
pnode kth(pnode N, int K)
{
	if(!N)return nullptr;
	if(count(N->L)+1==K) return N;
	if(count(N->L)>=K)
		return kth(N->L,K);
	return kth(N->R,K-count(N->L)-1);
}
void erase(pnode &N, int K)
{
	pnode L,R,RFinal,Basura;
	L=R=RFinal=Basura=nullptr;
	split(N,L,R,K);
	split(R,Basura,RFinal,K+1);
	merge(N,L,RFinal);
}
void Order(pnode &N)
{
	if(!N) return;
	else
	{
		Order(N->L);
		cout << N->K<<' ';
		Order(N->R);
	}
}
void Count(int K,pnode &N)
{
	pnode L,R;
	split(N,L,R,K);
	cout << count(L)<<'\n';
	merge(N,L,R);
}
pnode root=nullptr;
int Q;
void K(int val)
{
	pnode aux=kth(root,val);
	if(!aux)
		cout << "invalid\n";
	else
		cout <<aux->K<<'\n';
}

int main()
{
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin >> Q;
	for(int i=0;i<Q;i++)
	{
		char letra;
		cin >> letra;
		int val;
		switch(letra)
		{
		case 'I':

			cin >> val;
			if(find(root,val)==nullptr)
			{
				insert(root,val);
			}
			break;
		case 'D':
			cin >> val;
			if(find(root,val)!=nullptr)
			{
				erase(root,val);
			}
			break;
		case 'K':
			cin >> val;
			K(val);
			break;
		case 'C':
			cin >> val;
			Count(val, root);
			break;
		case 'P':
			Order(root);
			cout << '\n';
		}
	}
	return 0;
}
