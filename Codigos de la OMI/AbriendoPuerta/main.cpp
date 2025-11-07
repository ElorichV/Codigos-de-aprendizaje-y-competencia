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



template <typename TIPO>

struct NODO{

    int next;

    TIPO dat;

};



template <typename TIPO>

struct lista{

    int nuevo=-1;

    vector< NODO<TIPO> > dato;

    int primero=0;

    int actual;

    int cuantos=0;

    int anterior=0;

    int ultimo=0;



    void setSize(int T){

        dato.resize(T);  /// tama�o de mi lista

        cuantos=0;

    }

    void Create(TIPO valor){

        actual=primero;

        dato[primero].dat=valor;

        dato[primero].next=0;

        cuantos=1;

        nuevo=0;



    }

    void Add(TIPO valor){

        nuevo++;

        dato[actual].next=nuevo;

        dato[nuevo].dat=valor;

        dato[nuevo].next=primero;

        cuantos++;

        actual=nuevo;

        ultimo=nuevo;

    }

    void First(){

        actual=primero;

    }



    void Move(int cantidad){

         for (int i=1; i<cantidad;i++){

             anterior=actual;

             actual=dato[actual].next;

         }

    }



    int Size(){

        return cuantos;

    }









  void Erase(){

     cuantos--;









     if (actual==primero){

         dato[ultimo].next=dato[actual].next;

         actual=dato[actual].next;

         primero=actual;

     }else if (actual==ultimo){

          dato[anterior].next=primero;

          ultimo=anterior;

          actual=primero;

     }else{

          actual=dato[actual].next;

          dato[anterior].next=actual;



     }

  }



};





lista<int> lst;



int P=0, R=0, movimientos=0, ultima=0;

int inicial=0;

int main()

{
	ios_base::sync_with_stdio(0);cin.tie(0);
    cin >>P >> R;

    lst.setSize(P+1);

    lst.Create(1);

    for (int i=2;i<=P; i++ ){

        lst.Add(i);

    }

    lst.anterior=lst.nuevo;

    lst.First();

    while(lst.Size()>1){

        cin >> movimientos;

        lst.Erase();

        lst.Move(movimientos);

    }

    ultima=lst.dato[lst.actual].dat;

    if (R==ultima){

        inicial=1;

    }else if (ultima<R){

        inicial= R- (ultima-1);

    }else{

        inicial=P-(ultima-R-1);
    }
    cout << inicial<<'\n';
    return 0;
}
