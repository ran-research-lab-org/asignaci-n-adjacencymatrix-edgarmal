#include "Graph.hpp"

using namespace std;

int main() {
   Graph g(4);

    g.addEdge(0, 1);
    g.addEdge(0, 3);
    g.addEdge(2, 0);
    g.addEdge(3, 3);

    g.print();

    int testVertex = 3; // only test vertex 3

    std::cout << "\nTesting vertex " << testVertex << ":\n";
    std::cout << "Total edges: " << g.numEdges() << "\n";
    std::cout << "In-degree: " << g.inDegree(2) << "\n";
    std::cout << "Is influencer? " 
              << (g.isInfluencer(2) ? "Yes" : "No") << "\n";

    return 0;
}
