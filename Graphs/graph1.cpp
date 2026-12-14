//? 11/12
//? Adjacency Matrix representation of a Graph

// #include <iostream>
// using namespace std;

// int main(){
//     int n, m;
//     cin >> n >> m;

//     int adj[n + 1][n + 1];
//     for(int i=0; i<m; i++){
//         int u, v;
//         cin >> u >> v;
//         adj[u][v] = 1;
//         adj[v][u] = 1;
//     }

//     return 0;
// }

//? Adjacency List representation 

//? In an Undirected Graph - SC -> O(2 * E)
//? If an edge exists between u---v then it must be stored as u->v and also v->u 

// #include <iostream>
// #include <vector>
// using namespace std;

// int main(){
//     int n, m;
//     cin >> n >> m;

//     vector<int> adj[n + 1];
//     for(int i=0; i<m; i++){
//         int u, v;
//         cin >> u >> v;
//         adj[u].push_back(v);
//         adj[v].push_back(u);
//     }
//     return 0;
// }

//? In Directed Graph - SC -> O(E)
//? As edge is a directed one therefore it goes only one way

// #include <iostream>
// #include <vector>
// using namespace std;

// int main(){
//     int n, m;
//     cin >> n >> m;

//     vector<int> adj[n + 1];

//     for(int i=0; i<m; i++){
//         int u, v;
//         cin >> u >> v;

//         adj[u].push_back(v);
//     }
//     return 0;
// }

//? 12/12
//? Adjacency list representation of graph 
#include <iostream>
#include <vector>

using namespace std;

// Adds an undirected edge between u and v
void addEdge(vector<vector<int>>& adj, int u, int v) {
    adj[u].push_back(v);
    adj[v].push_back(u); // Remove this line for a directed graph
}

// Prints the adjacency list for every vertex
void printGraph(const vector<vector<int>>& adj) {
    for (int i = 0; i < adj.size(); ++i) {
        cout << "Vertex " << i << ":";
        for (int neighbor : adj[i]) {
            cout << " -> " << neighbor;
        }
        cout << endl;
    }
}

int main() {
    int V = 5; // Number of vertices (0 to 4)
    vector<vector<int>> adj(V);

    // Add edges
    addEdge(adj, 0, 1);
    addEdge(adj, 0, 4);
    addEdge(adj, 1, 2);
    addEdge(adj, 1, 3);
    addEdge(adj, 1, 4);
    addEdge(adj, 2, 3);
    addEdge(adj, 3, 4);

    // Print the adjacency list
    printGraph(adj);

    return 0;
}

//? Total Degree of an undirected graph = 2 * no. of edges