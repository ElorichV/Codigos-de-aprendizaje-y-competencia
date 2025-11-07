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
#define MAXN 10002
using namespace std;
int n, h, b;
double B, H;
int resp;

struct ura {
    double ini;
    double fin;
};
ura arr[MAXN];
int tope;

bool funcion(ura a, ura b) {
    return a.ini == b.ini ? a.fin < a.fin : a.ini < b.ini;
}

double max(double a, double b) {
    return a < b ? b : a;
}

double pos;
void rellena() {
    int i=1;
    double aux;
    pos=0;
    while(pos<B && i<=n) {
        aux=0;
        while(arr[i].ini<=pos && i<=n) {
            aux= max(arr[i].fin,aux);
            i++;
        }
        if(aux>pos) {
            pos=aux;
            resp++;
        } else {
            i=n+1;
        }
    }
}

int main()
{
    scanf("%d%d%d", &h, &b, &n);
    B=b;
    H=h;
    H/=2;
    int x;
    int r;
    double posii;
    double aux;
    double longitud;
    for(int i=1; i<=n; i++) {
        scanf("%d%d", &x, &r);
        aux=r;
        posii=x;
        if(aux>=H) {
            longitud= (aux*aux);
            longitud-= (H*H);
            longitud= sqrt(longitud);
            tope++;
            arr[tope].ini= posii-longitud;
            arr[tope].fin= posii+longitud;
        }
    }
    sort(arr+1, arr+tope+1, funcion);
    rellena();
    if(pos>=B) {
        cout << resp;
    } else {
        cout << -1;
    }
    return 0;
}
