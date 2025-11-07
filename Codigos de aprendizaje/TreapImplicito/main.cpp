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
    int K,S;
    node *L, *R;
};
typedef node* pnode;
pnode newNode()
{
    pnode N= new node();
    N->S=1;
    N->L=N->R=NULL;
    return N;
}
int count(pnode N)
{
    return N?N->S:0;
}
pnode find(pnode N, int K)
{
    if(!N) return NULL;
    if(N->K==K) return N;
    return find(N->K>K?N->L:N->R,K);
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
		L=R=NULL;
		return;
	}
    if(count(N->L)+1<=K)
	{
		split(N->R,N->R,R,K-count(N->L)-1);
		L=N;
		N->S=count(N->L)+count(N->R)+1;
	}
	else
	{
		split(N->L,L,N->L,K);
		R=N;
		N->S=count(N->L)+count(N->R)+1;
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

pnode N=newNode();
int main()
{

	return 0;
}
