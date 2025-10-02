# Graph Algorithms Project  

A C++ project developed for the **Algorithms and Data Structures** course (2023/24), focusing on the representation and manipulation of **graphs** and the implementation of fundamental algorithms such as DFS, BFS, topological sorting, connected components, and strongly connected components.  

---

## Project Overview  
The goal was to gain hands-on experience with graph data structures and traversal algorithms, applying them to both theoretical and practical problems (e.g., social networks, connectivity, and cycle detection).  

---

## Features Implemented  

### Graph Representation and CRUD  
- **Add / Remove Vertices**  
- **Add / Remove Edges (directed and weighted)**  
- Maintain adjacency lists and efficient vertex lookups.  

### Degree Calculations  
- Out-degree, in-degree, and weighted out-degree for directed graphs.  
- Degree calculations for undirected graphs.  

### Traversal Algorithms  
- **DFS (Depth-First Search)**: recursive exploration from source or first node.  
- **BFS (Breadth-First Search)**: level-order traversal using a queue.  

### Applications to Social Networks  
- `nodesAtDistanceDFS` / `nodesAtDistanceBFS`: find all friends at distance *k*.  
- `maxNewChildren`: determine which person spreads news to the most new recipients.  
- `isDAG`: detect if a directed graph is acyclic.  

### Advanced Graph Algorithms  
- **Topological Sorting** for DAGs.  
- **Connected Components** in undirected graphs.  
- **Giant Component**: size of the largest connected component.  
- **Strongly Connected Components (SCCs)** using Tarjan’s Algorithm.  
- **Articulation Points**: vertices whose removal increases number of connected components.  



## Tech Stack  
- **Language:** C++  
- **IDE/Build:** CLion, CMake  
- **Testing:** Provided test suite (all tests initially failed and were fixed during implementation).  



### Group 7:
  - Luís Freitas
  - Alexandre Morais
  - Nuno Ramos
