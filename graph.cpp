#include <iostream>
using namespace std;

// A structure to represent a node in the graph
struct Node {
    int val; // The node value
    Node* next; // The pointer to the next node
};

// A function to create a new node for the graph
Node* createNode(int val) {
    Node* newNode = new Node;
    newNode->val = val;
    newNode->next = NULL;
    return newNode;
}

// A function to add an edge to the graph
void addEdge(Node* graph[], int src, int dest) {
    // Create a new node for the destination and insert it at the beginning of the source list
    Node* newNode = createNode(dest);
    newNode->next = graph[src];
    graph[src] = newNode;

   

// A function to print the graph as an adjacency list
void printGraph(Node* graph[], int n) {
    for (int i = 0; i < n; i++) {
        cout << "Node " << i << ": ";
        Node* curr = graph[i];
        while (curr != NULL) {
            cout << curr->val << " ";
            curr = curr->next;
        }
        cout << endl;
    }
}

// Graph implementation in C++ without using vectors
int main() {
    // Number of nodes in the graph
    int n = 6;

    // An array of pointers to store the adjacency list
    Node* graph[n];

    // Initialize the graph with NULL
    for (int i = 0; i < n; i++) {
        graph[i] = NULL;
    }

    // Add edges to the graph
    addEdge(graph, 0, 1);
    addEdge(graph, 0, 4);
    addEdge(graph, 1, 2);
    addEdge(graph, 1, 3);
    addEdge(graph, 1, 4);
    addEdge(graph, 2, 3);
    addEdge(graph, 3, 4);
    addEdge(graph, 4, 5);

    // Print the graph
    printGraph(graph, n);

    return 0;
}
