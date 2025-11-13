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
     char graphType;
     bool isDirected;

     cout << "Enter Number of vertices: ";
     cin >> v ;
     cout << "Enter Number of edges: ";
     cin >> e;
     cout << "Is the graph directed? (y\n): ";
     cin >> graphType;

     ifDirected = (graphType == 'y' || graphType == 'Y');

     if(isDirected ) {
        cout << " creating a DIRECTED graph....\n";
     } else {
        cout << " creating a UNDIRECTED graph....\n";
     }

     vector<vector><int>> adjMatrix(v , vector<int>(v , 0));

     cout << "Enter edges (u v) where u and v are vertex indices:\n";
     if(isDirected){
       cout <<"(Edge direction: u -> v)\n";
     }
     cout << "(Note: Self-Loops are allowed, e.g. 2 2 5) \n";

     for(int i = 0; i < e; i++){
        int u , w , weight;
        cin >> u >> w >> weight;
     }

     if(u < 0|| u >= v|| w < 0|| w >= v) {
        cout << "Invalid edge ";
        i--;
        continue;
     }


     if(weight <= 0) {
       cout << "Invalid weight. Weight must be positive.\n"
       i--;
       continue;
     }

     if(u == w) {
       cout << "self-loop detected at vertex" << u << " with weight" << "\n";
       adjMatrix[u][w] = weight;
     }else{
       adjMatrix[u][w] = weight;

       if(!isDirected) {
       adjMatrix[w][u] = weight;
       }
     }
}

   cout << "Adjacency Matrix (0 means no edge):\n";
   cout << "   ";
     for(int i = 0 ; i < v ;i++) {
       cout << i << " ";
     }
   cout << "\n";

   for(int i = 0 ; i < v; i++) {
     cout << i << ": ";
     for(int j = 0 ; j < v ; j++) {
        cout << "adjMatrix[i][j] << " " ;
     }
     cout << endl;
   }

   if(isDirected) {
    cout << "\n(Row 1, column j representes edge from vertex i to vertex j) \n";
   }
}


void creatAdjacencyList() {

    int v , e;
    char graphType;
    bool isDirected;

    cout << "Enter Number of vertices: ";
    cin >> v;
    cout << "Enter number of edges: ";
    cin >> e;
    cout << "Is the graph directed? ( y \ n ) : ";
    cin >> graphType;

    isDirected = ( graphType == 'y' || graphType == 'Y');

    if(isDirected) {
       cout << " creating a DIRECTED graph...\n";
    }else{
       cout << "creating a UNDIRECTED graph....\n";
    }

    struct Node{
       int vertex;
       int weight;
       Node* next;
    };


    vector<Node*> adjList(v , nullptr);

    cout << "Enter edges ( u v ) where u and v are vertex indices:\n";
    if(isDirected) {
         cout << "(Edges direction: u -> v)\n";
    }
    cout << "(Note: self-loops are allowed e.g. 2 2 5 ) \n";

    for ( int i = 0; i < e; i++) {
        int u , w , weight;
        cin >> u >> w >> weight;

    if(u < 0 || u >= v || w < 0 || w >= v) {
      cout << "Invalid edges (" << u << " " << w << ") . Vertices must be between 0 and " << v-1 << ".\n";
      i--;
      continue;
    }

    if(weight == 0 ) {
       cout << "Invald weight. weight must be positive.\n";
       i--;
       continue;
    }


    if(u == w){
        cout <<"Self-loop detected at vertex " << u << " with weight "<< weight << "\n";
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

        if(!isDirected){
        newNode = new Node();
        newNode->vertex = u;
        newNode->weight = weight;
        newNode->next = adjList[w];
        adjList[w] = newNode;
    }
  }
}

    cout << "Adjacency List:\n";
    for( int i = 0; i < v; i++){
       cout << i << " : ";
       Node* temp = adjList[i];
       while(temp) {
       cout <<"(" << temp->vertex << ", w : " << temp->weight<< ") ->";
       temp = temp->next;
       }
       cout << "nullptr" << endl;
    }

    if(isDirected) {
    cout << "\n(vertex i's list shows all vertices reachable FROM vertex i )\n";
    }

    cout << "\n Cleaning up memory....\n";
    for(int i = 0 ; i < v ;i++) {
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





