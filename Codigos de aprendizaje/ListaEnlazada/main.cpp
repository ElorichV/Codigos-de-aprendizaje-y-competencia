#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
struct nodo
{
    int val;
    nodo *siguiente;
    nodo(int valor):
        val(valor),siguiente(NULL){}
};
struct lista_enlazada
{
    nodo *primero,*ultimo;
    lista_enlazada():
        primero(NULL),ultimo(NULL){}
};
lista_enlazada Lista;
void push(int Elem)
{
    if(Lista.primero==NULL)
    {
        nodo *nuevo= new nodo(Elem);
        Lista.primero=nuevo;
        Lista.ultimo=nuevo;
    }
    else
    {
        nodo *nuevo= new nodo(Elem);
        Lista.ultimo=nuevo;
    }
}
int main()
{
    int N=10;
    for(int i=0;i<N;i++)
    {
        push(i);
    }
    nodo *actual=Lista.primero;
    for(int i=0;i<N;i++)
    {
        cout << actual->val<<' ';
        actual=actual->siguiente;
    }
    return 0;
}
