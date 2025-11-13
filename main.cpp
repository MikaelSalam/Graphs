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
    cin >> choicel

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
     cout <<"(Note: self-loops are allowed , e.g. 2 2 5)\n";

     for(int i = 0 ; i < e;i++) {
       int u , w, weight;
       cin >> u >> w >> weight;

     if( u < 0 || u>= v|| w < 0 || w >= v) {
      cout <<"Invalid edge (" << u << " " << w << "). Vertices must be between 0 and " << v-1 <<".\n";
      i--;
      continue;

      if(weight <= 0 ) {
       cout << "Invalid weight. weight must be positive.\n"
       i--;
       continue;
      }

       if(u == w) {
         cout << "Self-Loop detected at vertex " << u << " with weight " << weight << "\n ";
          adjMatrix[u][w] = weight;
       }else{
         adjMatrix[u][w] = weight;
         adjMatrix[w][u] = weight;
       }
    }

    cout << "\nAdjacency Matrix ( 0 means no edge): \n";
    cout << "   ";
    for(int i = 0 ; i < v ;i++){
      cout << i << " ";
    }
    cout << "\n";

    for(int i = 0; i < v ; i++) {
       cout << i << " : ";
       for(int j = 0 ; j < v; j++) {
        cout << adjMatrix[i][j] << " ";
       }
       cout <<endl;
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


    vector<Node*> adjList(v ,nullptr);

    cout << "Enter edges ( u v ) where u and v are vertex indices:\n";
    cout << "(Note: Self-Loops are allowed, e.g. 2 2 5) \n";

    for ( int i = 0; i < e; i++) {
        int u , w , weight;
        cin >> u >> w >> weight;

        if( u < 0 || u >= v || w < 0 || w >= v){
          cout << "Invalid Edge (" << u << " " << w < ").Vertices must be between 0 and " << v-1 << ".\n|;
          i--;
          continue;
        }

        if(weight <= 0 ){
         cout << "Invalid weight. Weight be positive.\n"
         i--;
         continue;
        }

        if(u == w) {
          cout << "self-loop detected at vertex " << u << " with weight " << weight << "\n";
          Node * newNode = new Node();
          newNode->vertex = u;
          newNode->weight = weight;
          newNode->next = adjList[u];
          adjList[u] = newNode;
        } else {

        newNode = new Node();
        newNode->vertex = w;
        newNode->weight = weight;
        newNode->next = adjList[u];
        adjList[u] = newNode;

        newNode = new Node();
        newNode->vertex = u;
        newNode->weight = weight;
        newNode->next = adjList[w];
        adjList[w] = newNpde;
    }

    cout << "Adjacency List:\n";
    for( int i = 0; i < v; i++){
       cout << i << " : ";
       Node* temp = adjList[i];
       while(temp) {
       cout <<"( "<< temp->vertex << ", w:" << temp->weight <<") -> ";
       temp = temp->next;
       }
       cout << "nullptr" << endl;
    }

    cout << "\n cleaning up memory ......\n";
    for (int i = 0 ; i < v ; i++){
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





