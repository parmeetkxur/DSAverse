//? Adjacency Matrix representation of a Graph

// #include <iostream>
// using namespace std;

// int main(){
//     int n, m;
//     cin >> n >> m;

//     int adj[n + 1][m + 1];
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

#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n, m;
    cin >> n >> m;

    vector<int> adj[n + 1];

    for(int i=0; i<m; i++){
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
    }
    return 0;
}