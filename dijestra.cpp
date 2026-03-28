#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// A structure to represent an edge of a graph
struct Edge {
    int dest; // destination vertex
    int weight; // weight of the edge
};

// A structure to represent a node in the priority queue
struct Node {
    int vertex; // vertex number
    int dist; // distance from source
};

// A class to compare two nodes based on their distance
class Compare {
public:
    bool operator() (const Node& n1, const Node& n2) {
        return n1.dist > n2.dist; // use greater than for min heap
    }
};

// A class to represent a graph using adjacency list
class Graph {
    int V; // number of vertices
    vector<Edge> *adj; // pointer to array of adjacency lists
public:
    // Constructor
    Graph(int V) {
        this->V = V;
        adj = new vector<Edge>[V];
    }

    // Function to add an edge to the graph
    void addEdge(int src, int dest, int weight) {
        Edge e = {dest, weight};
        adj[src].push_back(e); // add edge to source's list
    }

    // Function to find the shortest path from source to all vertices using Dijkstra's algorithm
    void dijkstra(int src) {
        // Create a priority queue to store nodes
        priority_queue<Node, vector<Node>, Compare> pq;

        // Create a vector to store distance of all vertices and initialize with infinity
        vector<int> dist(V, INT_MAX);

        // Create a vector to store parent of all vertices and initialize with -1 
        vector<int> parent(V, -1);

        // Insert source node to the priority queue and make its distance as 0
        pq.push({src, 0});
        dist[src] = 0;

        // Loop until the priority queue is empty
        while (!pq.empty()) {
            // Extract the node with minimum distance value
            Node node = pq.top();
            pq.pop();

            // Get the vertex number and distance value
            int u = node.vertex;
            int d = node.dist;

            // Skip the node if it is already processed
            if (d > dist[u]) continue;

            // Traverse through all the adjacent edges of u
            for (auto e : adj[u]) {
                // Get the destination vertex and weight
                int v = e.dest;
                int w = e.weight;

                // Relax the edge if it can improve the distance value of v
                if (dist[u] + w < dist[v]) {
                    // Update the distance and parent of v
                    dist[v] = dist[u] + w;
                    parent[v] = u;

                    // Insert v to the priority queue with the updated distance
                    pq.push({v, dist[v]});
                }
            }
        }

        // Print the shortest distance and path of all vertices from source
        cout << "Vertex\tDistance\tPath\n";
        for (int i = 0; i < V; i++) {
            cout << i << "\t" << dist[i] << "\t\t" << i;
            int p = parent[i];
            while (p != -1) {
                cout << " <- " << p;
                p = parent[p];
            }
            cout << "\n";
        }
    }
};

// Driver code
int main() {
    // Create a graph with 9 vertices
    Graph g(9);

    // Add edges to the graph
    g.addEdge(0, 1, 4);
    g.addEdge(0, 7, 8);
    g.addEdge(1, 2, 8);
    g.addEdge(1, 7, 11);
    g.addEdge(2, 3, 7);
    g.addEdge(2, 8, 2);
    g.addEdge(2, 5, 4);
    g.addEdge(3, 4, 9);
    g.addEdge(3, 5, 14);
    g.addEdge(4, 5, 10);
    g.addEdge(5, 6, 2);
    g.addEdge(6, 7, 1);
    g.addEdge(6, 8, 6);
    g.addEdge(7, 8, 7);

    // Find the shortest path from vertex 0 to all other vertices
    g.dijkstra(0);

    return 0;
}
