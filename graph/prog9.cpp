// Dijkra algorithm
#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;  // it is used for INT_MIN and INT_MAX

// Function to find the shortest paths from a source node to all other nodes
vector<int> dijkstra(int n, vector<vector<pair<int, int>>>& graph, int src) {
    // 1. Initialize distances with infinity
    vector<int> dist(n, INT_MAX);
    dist[src] = 0;

    // 2. Min-Priority Queue to store {distance, node}
    // greater<> makes it a min-heap so the smallest distance is always on top
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    
    pq.push({0, src});

    // 3. Process the queue
    while (!pq.empty()) {
        int d = pq.top().first;   // current shortest distance
        int u = pq.top().second;  // current node
        pq.pop();

        // Ignore outdated pairs (if we already found a shorter path to 'u')
        if (d > dist[u]) continue;

        // Explore all neighbors
        for (auto& edge : graph[u]) {
            int v = edge.first;      // neighbor
            int weight = edge.second; // edge cost

            // Relaxation step: if a shorter path to 'v' is found
            if (dist[u] + weight < dist[v]) {
                dist[v] = dist[u] + weight;
                pq.push({dist[v], v});
            }
        }
    }

    return dist;
}

int main() {
    int n = 5; // Number of nodes (0 to 4)
    
    // Adjacency list: graph[u] = { {v, weight}, ... }
    vector<vector<pair<int, int>>> graph(n);
    
    // Adding edges (undirected example)
    graph[0].push_back({1, 4});
    graph[1].push_back({0, 4});
    
    graph[0].push_back({2, 1});
    graph[2].push_back({0, 1});
    
    graph[1].push_back({3, 1});
    graph[3].push_back({1, 1});
    
    graph[2].push_back({1, 2});
    graph[1].push_back({2, 2});
    
    graph[2].push_back({3, 5});
    graph[3].push_back({2, 5});

    int source = 0;
    vector<int> shortest_distances = dijkstra(n, graph, source);

    cout << "Shortest distances from node " << source << ":\n";
    for (int i = 0; i < n; i++) {
        cout << "Node " << i << ": " << shortest_distances[i] << "\n";
    }

    return 0;
}