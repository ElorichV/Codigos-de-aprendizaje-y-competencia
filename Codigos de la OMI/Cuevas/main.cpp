#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

int main()
{
    ios_base::sync_with_stdio(0); cin.tie(0);
    
    int N, M;
    cin >> N >> M;
    
    vector<vector<int>> cueva(N, vector<int>(M));
    vector<vector<bool>> visitado(N, vector<bool>(M, false));
    
    int startX, startY, endX, endY;
    
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < M; j++)
        {
            cin >> cueva[i][j];
            if(cueva[i][j] == 2) { // Entrada
                startX = i; startY = j;
            }
            if(cueva[i][j] == 3) { // Salida
                endX = i; endY = j;
            }
        }
    }
    
    // BFS para encontrar camino más corto
    queue<pair<pair<int,int>, int>> q;
    q.push({{startX, startY}, 0});
    visitado[startX][startY] = true;
    
    while(!q.empty())
    {
        auto current = q.front();
        q.pop();
        
        int x = current.first.first;
        int y = current.first.second;
        int dist = current.second;
        
        if(x == endX && y == endY)
        {
            cout << dist << endl;
            return 0;
        }
        
        for(int i = 0; i < 4; i++)
        {
            int nx = x + dx[i];
            int ny = y + dy[i];
            
            if(nx >= 0 && nx < N && ny >= 0 && ny < M && 
               !visitado[nx][ny] && cueva[nx][ny] != 1)
            {
                visitado[nx][ny] = true;
                q.push({{nx, ny}, dist + 1});
            }
        }
    }
    
    cout << -1 << endl; // No hay camino
    return 0;
}
