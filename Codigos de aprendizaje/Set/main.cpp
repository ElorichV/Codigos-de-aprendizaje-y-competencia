

#include <iostream>

#include <set>

#include <algorithm>

#include <iterator>



using namespace std;

/**

Se maneja en un arbol BALANCEADO de busqueda(roji negro)

suponga la siguiente entrada 2,4,5,7,8,9,11

El arbol resutNte siempre tendera a ser de altura log N a la cantidad de datos en

el set/multisets a continuacion se puede apreciar el arbol que genera.



Por tanto el tiempo que se tardara en buscar un elemento será de log N

donde "N" representa la cantidad de datos del set.



         7

       /   \

      /     \

     4       9

    / \     / \

   /   \   /   \

  2     5 8    11



Set and mutiset no proven operaciones de aceso directo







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







int main()

{

    int dato;

    /// multiset permite valores duplicados

    multiset<int> conjunto;

    /// Inserto varios elementos

    conjunto.insert({40,50,10,60,20});

    conjunto.insert(50);





    /// imprimo todos los elementos

    cout << "\nImprimo los elementos y su cuadrado\n";

    for (int elem : conjunto) {

        dato= elem;

        cout << elem << ","<<dato*dato<<"  " ;

    }

    cout << endl;



    int valor;

    set<int>::iterator var;   /// variable de tipo indice (apuntador)

    cout << "\nRecorrelo como un for normal\n";

    for ( var=conjunto.begin(); var!=conjunto.end(); var++){

        valor= * var;  /// dame el dato que esta en la dirección del apuntador

        cout << valor<< ","<<valor*valor<<" ";

    }

    cout << endl;





    cout << "\nReviso si se encuentra el elemento 100 en el conjunto\n";

    bool esta =conjunto.find(100) != conjunto.end();

    if (esta){

       cout << "Si esta"<<endl;

    }else{

       cout<< "no esta"<<endl;

    }

    cout << endl;



    cout << "\nCuantos elementos con valor  (50) tengo: "

            << conjunto.count(50)<<endl;

    cout << "lower_bound(30): " << *conjunto.lower_bound(30) << endl;

    cout << "upper_bound(30): " << *conjunto.upper_bound(30) << endl;

    cout << "equal_range(30): " << *conjunto.equal_range(30).first << " "

            << *conjunto.equal_range(30).second << endl;

    cout << "lower_bound(50): " << *conjunto.lower_bound(50) << endl;

    cout << "upper_bound(50): " << *conjunto.upper_bound(50) << endl;

    cout << "equal_range(50): " << *conjunto.equal_range(50).first << " "

            << *conjunto.equal_range(50).second << endl;

    cout << endl;

    cout << "count(50): " << conjunto.count(50)<< endl;



    /** find sin asterisco da el indice(apuntador) del elemento,

    con el asterisco va a regresar el contenido(valor)**/

    dato=*conjunto.find(50);

    cout << "find(50): " << dato<< endl;

    cout << endl;



    /** vamos a imprimir todos los valores 50*/

    set<int>::iterator var50;   /// variable de tipo indice (apuntador)

    cout << "\nImprime solo los elementos 50\n";

    for (var50=conjunto.lower_bound(50); var50!=conjunto.upper_bound(50); var50++){

        valor= * var50;  /// dame el dato que esta en la dirección del apuntador

        cout << valor<< ","<<valor*valor<<" ";

    }

    cout << '\n'<< '\n';



/**   esta funciona en set

    /// Trato de inserta el elemento 40

    cout <<"\nTrato de insertar elemento 40\n";

    auto status = conjunto.insert(40);

    if (status.second) {

        cout << "40 fue insertado "

        << distance(conjunto.begin(),status.first) + 1 << endl;

    }

    else {

        cout << "40 Ya existe" << endl;

    }

*/

    int num;

    /// PARA MODIFICAR UN VALOR LO DEBO DE ELIMINAR Y LUEGO VOLVER A INSERTARLO

    num = conjunto.erase (50);

    cout << "elimine "<< num << " elemento el numero 5" << endl;

    for (int elem : conjunto) {

        cout << elem << ' ' ;

    }

    cout << endl;



    cout << "Copia un set"<<endl;



    /// crea otro set utilizando los datos de conjunto

    set<int> coll2(conjunto.cbegin(),conjunto.cend());

    for (int elem : coll2) {

        cout << elem << ' ' ;

    }

    cout << endl;



    return 0;

}
