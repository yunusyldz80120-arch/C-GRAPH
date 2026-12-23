# Graph Data Structures in C

![Language](https://img.shields.io/badge/Language-C-blue)
![Data Structure](https://img.shields.io/badge/Data%20Structure-Graph-orange)
![Memory](https://img.shields.io/badge/Memory-Dynamic%20Allocation-purple)
![Status](https://img.shields.io/badge/Status-In%20Development-yellow)

## Overview

This project explores the fundamental concepts of graph data structures using the C programming language.

The implementation is developed from scratch without relying on external data structure libraries. It focuses on two fundamental graph representation techniques: Adjacency Matrix and Adjacency List.

The main objective is to understand graph representation, pointer manipulation, dynamic memory allocation, linked lists, and the relationship between vertices and edges.

## Implemented Features

- Adjacency Matrix representation.
- Adjacency List representation.
- Directed and undirected graph concepts.
- Dynamic graph creation.
- Dynamic node allocation.
- Linked list-based neighbor management.
- Double pointer implementation.
- Edge insertion.
- Memory allocation failure checks.
- Modular function design.

## 1. Adjacency Matrix

An adjacency matrix represents a graph using a two-dimensional array. Each element indicates whether a connection exists between two vertices.

- `1` represents an existing edge.
- `0` represents the absence of an edge.
- Undirected graphs use symmetric matrix entries.
- Directed graphs represent connections according to their direction.

Example:

```text
    A B C D
A   0 1 1 0
B   1 0 0 1
C   1 0 0 0
D   0 1 0 0
```

## 2. Adjacency List

An adjacency list represents a graph using a collection of linked lists. Each vertex maintains its own list containing its neighboring vertices.

```text
A -> B -> C -> NULL
B -> A -> D -> NULL
C -> A -> NULL
D -> B -> NULL
```

This representation provides a more memory-efficient alternative to adjacency matrices, particularly for sparse graphs.

### Data Structures

```c
typedef struct adjNode
{
    int vertex;
    struct adjNode *next;
} adjNode_t;

typedef struct
{
    int numVertices;
    struct adjNode **adjList;
} graph_t;
```

The `adjNode_t` structure represents an individual neighbor in a linked list.

The `graph_t` structure stores the total number of vertices and a dynamically allocated array of pointers to adjacency lists.

The double pointer (`**`) allows each vertex to maintain its own independent linked list.

## Function Documentation

| Function | Description |
|---|---|
| `createNode()` | Dynamically allocates and initializes a new adjacency node. |
| `createGraph()` | Creates a graph and initializes its adjacency list array. |
| `appendNode()` | Inserts a new neighbor at the end of a vertex's adjacency list. |
| `addEdge()` | Creates an undirected connection between two vertices. |

### Edge Insertion

The `addEdge()` function creates an undirected edge by updating both adjacency lists.

```c
void addEdge(graph_t *graph, int u, int v)
{
    appendNode(graph, u, v);
    appendNode(graph, v, u);
}
```

## Complexity Analysis

| Operation | Adjacency Matrix | Adjacency List |
|---|---|---|
| Space Complexity | O(V²) | O(V + E) |
| Edge Insertion | O(1) | O(deg(u) + deg(v) + 1) |
| Edge Lookup | O(1) | O(deg(u)) |
| Neighbor Traversal | O(V) | O(deg(u)) |

- `V`: Number of vertices.
- `E`: Number of edges.
- `deg(u)`: Number of neighbors of vertex `u`.

The current adjacency list implementation performs tail insertion by traversing the linked list.

## C Programming Concepts

This project demonstrates several fundamental and intermediate C programming concepts:

- Structures and typedef
- Pointers and double pointers
- Self-referential structures
- Dynamic memory allocation with malloc
- Linked list operations
- Static functions and internal linkage
- NULL pointer checks
- Memory management
- Modular programming

## Development Roadmap

- [x] Adjacency Matrix
- [x] Adjacency List
- [x] Dynamic Graph Creation
- [x] Edge Insertion
- [ ] Graph Visualization in Terminal
- [ ] Depth-First Search (DFS)
- [ ] Breadth-First Search (BFS)
- [ ] Connected Components
- [ ] Edge Deletion
- [ ] Complete Graph Memory Deallocation
- [ ] Input Validation and Allocation Failure Handling

## Project Status

This project is under active development as part of a practical study of data structures and algorithms in C.

Future implementations will focus on graph traversal algorithms, memory safety, and efficient graph operations.

## Author

**Yunus Yıldız**

Karadeniz Technical University
