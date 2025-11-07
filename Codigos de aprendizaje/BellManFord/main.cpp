#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

struct Edge {
    int from, to, weight;
};

vector<Edge> edges;
vector<int> dist;
int V, E;

bool bellmanFord(int source) {
    dist.assign(V, INT_MAX);
    dist[source] = 0;
    
    // Relajar aristas V-1 veces
    for(int i = 0; i < V - 1; i++) {
        for(auto& edge : edges) {
            if(dist[edge.from] != INT_MAX && 
               dist[edge.from] + edge.weight < dist[edge.to]) {
                dist[edge.to] = dist[edge.from] + edge.weight;
            }
        }
    }
    
    // Verificar ciclos negativos
    for(auto& edge : edges) {
        if(dist[edge.from] != INT_MAX && 
           dist[edge.from] + edge.weight < dist[edge.to]) {
            return false; // Ciclo negativo detectado
        }
    }
    
    return true;
}

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    
    cin >> V >> E;
    
    for(int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        edges.push_back({u, v, w});
    }
    
    int source;
    cin >> source;
    
    if(bellmanFord(source)) {
        for(int i = 0; i < V; i++) {
            if(dist[i] == INT_MAX) {
                cout << "INF ";
            } else {
                cout << dist[i] << " ";
            }
        }
    } else {
        cout << "Ciclo negativo detectado";
    }
    
    return 0;
}
