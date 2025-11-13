
#include <iostream>
#include <vector>
using namespace std;

void createAdjacencyMatrix();
void createAdjacencyList();

int main() {

    int choice;
    cout << "Choose graph representation:\n";
    cout << "1. Adjacency Matrix\n";
    cout << "2. Adjacency List\n";
    cout << "Enter you choice (1 or 2):";
    cin >> choice;

    if(choice == 1){
       createAdjacencyMatrix();
    }else if (choice == 2){
       createAdjacencyList();
    } else {
       cout << "Invalid Choice! " << endl;
    }

    return 0;
}

void createAdjacencyMatrix(){

     int v , e;

     cout << "Enter Number of vertices: ";
     cin >> v ;
     cout << "Enter Number of edges: ";
     cin >> e;

     vector<vector<int>> adjMatrix(v , vector<int>(v , 0));

     cout << "Enter edges (u v) where u and v are vertex indices:\n";
     for(int i = 0; i < e; i++){
        int u , v;
        cin >> u >> v;
        adjMatrix[u][v] = 1;
        adjMatrix[v][u] = 1;
     }

     cout << "Adjacency Matrix:\n";
     for(int i = 0 ; i < v ;i++) {
       for (int j = 0 ; j < v; j++) {
        cout << adjMatrix[i][j] << " ";
       }
       cout << endl;
     }
}


void creatAdjacencyList() {

    int v , e;
    cout << "Enter Number of vertices: ";
    cin >> v;
    cout << "Enter number of edges: ";
    cin >> e;

    struct Node{
       int vertex;
       Node* next;
    };


    Node* adjList[v];
    for(int i = 0; i < v ; i++)
      adjList[i] = nullptr;

    cout << "Enter edges ( u v ) where u and v are vertex indices:\n";
    for ( int i = 0; i < e; i++) {
        int u , v;
        cin >> u >> v;

        Node * newNode = new Node();
        newNode->vertex = v;
        newNode->next = adjList[u];
        adjList[u] = newNode;

        newNode = new Node();
        newNode->vertex = u;
        newNode->next = adjList[v];
        adjList[v] = newNodel
    }

    cout << "Adjacency List:\n";
    for( int i = ol i < v; i++){
       cout << i << " : ";
       Node* temp = adjList[i];
       while(temp) {
       cout << temp->vertex << " -> ";
       temp = temp->next;
       }
       cout << "nullptr" << endl;
    }

    cout << "\nCleaning up memory....\n";
    for(int i = 0; i < v; i++) {
      Node* current = adjList[i];
      while(current) {
      Node* toDelete = current;
      current = current->next;
      delete toDelete;
     }
     adjlist[i] = nullptr;
    }
    cout << "Memory cleaned up successfully.\n";
}






