# Mystic Portal Routing Challenge (C)

## 📌 Problem Overview

In a mystical graph network:

* Each node has a **color**
* Nodes are connected with **weighted edges**
* You can travel using:

  * Normal edges (cost = weight)
  * One-time **free teleport** between nodes of the same color

## 🎯 Goal

Find the **minimum cost** from a start node to a destination node.

---

## ⚙️ Constraints

* Nodes: 2 to 100
* Edges: up to 1000
* Edge weights: non-negative
* Teleport: only once, same color nodes

---

## 🧠 Approach

We use a modified **Dijkstra Algorithm** with state tracking:

* `dist[node][0]` → teleport NOT used
* `dist[node][1]` → teleport USED

### Steps:

1. Build graph using adjacency matrix
2. Track distances for both states
3. Traverse edges normally
4. Use teleport once (cost = 0)
5. Take minimum result

---

## 💻 Compilation & Run

```bash
gcc main.c -o program
./program <arguments>
```

---

## 🧪 Example

### Input:

```
0 2 3 2 0 1 10 1 2 10 [1,2,1]
```

### Output:

```
0
```

---

## 🚀 Key Concepts

* Graph Traversal
* Dijkstra Algorithm
* State-Based Pathfinding
* Optimization using teleportation

---

## ⚠️ Important Notes

* Teleport can be used only once
* Teleport cost is 0
* Must track two states for correctness

---

## 👨‍💻 Author

Tamil Selvan

