
#include <iostream>
#include <map>
using namespace std;
/// utilizando map com arreglo
/**
Se maneja en un arbol balanceado roji negro y sobre un pair (clave=first y dato=second)
           marcela
        /          \
       /            \
     Juan-3         pedro
    /   \           /    \
   /     \         /      \
abad     gabriel  nati-4  silvia

Saber quienes son los 3 primeros en una votacion
australiana (siempre hay 3 primeros lugares)
Entrada
12
delmazo
nati
nati
juan
silvia
marcela
gabriel
nati
nati
juan
silvia
pedro

salida
nati 4

usando map com arreglo asociativo
c[key]     Inserts an element with key, if it does not yet exist, and returns a reference to
           the value of the element with key (only for nonconstant maps)
c.at(key)  Returns a reference to the value of the element with key (since C++11)

 asigna valor      tabla["juan"]=0;
  recupera valor    votos=tabla["juan"]   si juan no existe regresa 0



c.insert(ele)         Agrega un elemento
c.erase(ele)          Elimina un elemento
c.clear()             Elimina todos los elementos
c.empty()             Devuelve true o false si el set esta vacio
c.size()              número de elementos en el set
c.count(val)          Returns the number of elements with value val
c.find(val)           Returns the position of the first element with value val (or .end() if none found)
c.lower_bound(val)    Returns the first position, where val would get inserted
                      (the first element >= val)
c.upper_bound(val)    Returns the last position, where val would get inserted
                      (the first element > val)
c.equal_range(val)    Returns a range with all elements with a value equal to val (i.e., the
                      first and last position, where val would get inserted)


Como iterar entre los elementos
c.begin()   Returns a random-access iterator for the first element
c.end()     Returns a random-access iterator for the position after the last element
c.cbegin()  Returns a constant random-access iterator for the first element (since C++11)
c.cend()    Returns a constant random-access iterator for the position after the last element
            (since C++11)
c.rbegin()  Returns a reverse iterator for the first element of a reverse iteration
c.rend()    Returns a reverse iterator for the position after the last element of a reverse
            iteration
c.crbegin() Returns a constant reverse iterator for the first element of a reverse iteration
            (since C++11)
c.crend()   Returns a constant reverse iterator

*/



int N, i, votos;
string nombre;
int mayor=0;
/** TAMBIEN EXISTE multimap*/
map< string,int > tabla;
int main()
{
    cin >>N;
    i=1;
    while (i<=N){
        cin >> nombre;
        tabla[nombre]++;
        i++;
    }
    cout << "\nImprimo lista\n";
    /// ele es una copia del arbol balanceado
    for (pair<string,int> ele :tabla){
        cout<< ele.first<< " " <<ele.second << " ";
    }
    cout << '\n';
    for(int i=1; i<=3;i++){
        //     first second
        pair <string,int> mayor;
        mayor.first="";
        mayor.second=0;
        for (pair<string,int> ele :tabla){
            if (ele.second>mayor.second){
                mayor=ele;
            }
        }
        cout << mayor.first<<" "<<mayor.second<<'\n';
        tabla[mayor.first]=-1;
    }
    return 0;
}
