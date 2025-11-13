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

     cout << "Enter edges (u v) where u and v are vertex indices:\n";
     cout << "(Note: Self-Loops are allowed, e.g., 2 2)\n";

     for(int i = 0; i< e;i++) {
         int u ,w ;
         cin >> u >> w;

     if( u < 0 || u >= v || w < 0 || w >= v) {
       cout << "Invalid edges (" << u << " " << w << "). vertices must be between 0 and " ( << v-1 << " . \n";
       i--;
       continue;
     }

     if(u == w){
        cout << "Self-loop detected at vertex " << u << "\n";
        adjMatrix[u][w] = 1;
     }else{
        adjMatrix[u][w] = 1;
        adjMatrix[w][u] = 1;
     }
     }

     cout << "\nAdjacency Matrix:\n";
     cout << "    ";
      for( int i = 0 ; i < v ;i++) {
         cout << i << " ";
      }
     cout << "\n";

     for(int i = 0 ;i < v; i++) {
        cout << i << ": ";
        for (int j = 0; j < v ; j++) {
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


    vector<Node*> adjList(v , nullptr);

    cout << "Enter edges ( u v ) where u and v are vertex indices:\n";
    cout << "(Note: Self-Loops are allowed, e.g. 2 2)\n";
    cout << "Adjacency List:\n";

    for(int i = o; i < e; i++) {
    int u , w;
    cin >> u >> w;

    if(u < 0|| u >= v || w < 0 || w >= v) {
      cout << '"Invalid edge (" ,< u << " " << w << ").vertices must be between 0 and " << v-1 <<".\n "; 
      i--;
    continue;
    }


    if( u == w) {
      cout << "Slef-Loop detected at vertex " << u << "\n";
      Node* newNode = new Node();
      newNode->vertex = u;
      newNode->next = adjList[u];
      adjList[u] = newNode;
    }else{
      Node* newNode = new Node();
      newNode->vertex = w;
      newNode->next = adjList[u];
      adjList[u] = newNode;

      newNode = new Node();
      newNode->vertex = u;
      newNode->next = adjList[w];
      adjList[w] = newNode;
   }
  }

  cout << "\nAdjacency List:\n";
  for(int i = 0; i < v; i++){
  cout << i << "; ";
  Node* temp = adjList[i];
  while(temp) {
     cout << temp->vertex << " -> ";
     temp = temp->next;
  }
  cout << " nullptr " << endl;
 }

  cout <<"\nCleaning up memory.....\n";
  for(int i = 0 ; i < v;i++) {
     Node* current = adjList[i];
     while(current) {
        Node* toDelete = current;
        current = current->next;
        delete toDelete;
     }
     adjList[i] = nullptr;
  }
  cout << "Memory cleaned up successfully.\n";
}





