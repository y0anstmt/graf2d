#include <iostream>
#include <fstream>
#include <vector>
#include <queue>
using namespace std;

void bfs(vector<vector<int> > &graph,int start) {
    int n = graph.size()-1;
    vector<int> dist(n+1,INT_MAX);
    vector<int> parent(n+1,-1);
    queue<int> q;
    q.push(start);
    dist[start] = 0;
    cout<<"Ordine BFS: ";
    while(!q.empty()) {
        int u=q.front();
        q.pop();
        cout<<u<<" ";
        for (int v:graph[u]) {
            if (dist[v]==INT_MAX) {
                dist[v]=dist[u]+1;
                parent[v]=u;
                q.push(v);
            }
        }
    }
    cout << "\n\nDistante fata de sursa " << start << ":\n";
    for (int i = 1; i <= n; i++) {
        if (dist[i] == INT_MAX)
            cout<<i<<": INF (nevizitat)\n";
        else
            cout<<i<<": "<<dist[i]<<"\n";
    }
    cout<<"\nArborele descoperit (parinte -> copil):\n";
    for (int i = 1; i<=n; i++) {
        if (parent[i] != -1)
            cout<<parent[i]<<" -> "<<i<<"\n";
    }

}

int main() {
    ifstream fin("C:\\Users\\StamatinIoan\\CLionProjects\\Graf\\lab2d\\in.txt");
    int n,m;
    fin >> n >> m;
    vector<vector<int>> graph(n+1);
    for (int i = 0; i < m; i++) {
        int u,v;
        fin >> u >> v;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }
    int start=1;
    bfs(graph,start);
    return 0;
}