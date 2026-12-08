# Data Structures in C++ 🚀

A comprehensive repository containing implementations of fundamental **Data Structures** in C++. This collection covers linear and non-linear data structures, implemented from scratch using templates, pointers, and array-based techniques.

---

## 📁 Repository Contents & Directory

Here is the breakdown of the files included in this repository and their purposes:

| File Name | Description | Data Structure Type |
| :--- | :--- | :--- |
| 📄 `ArrayBasedList.cpp` | List implementation using a contiguous array (dynamic/static sizing). | Linear / Sequential |
| 📄 `CircularLinkedList.cpp` | Singly circular linked list where the last node points back to the head. | Linear / Linked |
| 📄 `LinkedQueue.cpp` | Queue implementation using linked nodes (FIFO - First-In, First-Out). | Linear / Linked |
| 📄 `binarytree.cpp` | Binary Tree implementation (node insertion, traversals: Inorder, Preorder, Postorder). | Non-Linear / Hierarchical |
| 📄 `circulerqueue.cpp` | Circular Queue implementation utilizing a fixed-size array with wrapping indices. | Linear / Array-Based |
| 📄 `doublylinkedlist.cpp` | Doubly Linked List implementation supporting bidirectional traversal (prev and next). | Linear / Linked |
| 📄 `linkedlist.cpp` | Standard Singly Linked List with common operations (insert, delete, search, display). | Linear / Linked |
| 📄 `queue.cpp` | Standard Queue implementation (Array/Linked based operations). | Linear |
| 📄 `satckaslinkedlist.cpp` | Stack implementation using a Linked List (LIFO - Last-In, First-Out). | Linear / Linked |
| 📄 `stac.cpp` | Standard Stack implementation (Push, Pop, Peek, isEmpty). | Linear |
| 📄 `tempCodeRunnerFile.cpp` | Temporary runner file generated during local compilation (can be ignored/.gitignored). | Tool generated |

---

## 🛠️ Features & Operations Covered

### 1. Lists (`ArrayBasedList`, `linkedlist`, `doublylinkedlist`, `CircularLinkedList`)
- Insertion (at head, tail, or specific index)
- Deletion (by value or position)
- Searching and Traversal
- Forward and Backward traversal (in Doubly Linked List)

### 2. Stacks & Queues (`stac`, `satckaslinkedlist`, `queue`, `LinkedQueue`, `circulerqueue`)
- **Stack**: Push, Pop, Top/Peek, IsEmpty, IsFull (LIFO).
- **Queue**: Enqueue, Dequeue, Front, Rear (FIFO).
- **Circular Queue**: Efficient space utilization with modulo-based wrapping.

### 3. Trees (`binarytree`)
- Tree creation and node insertion
- Depth-First Search (DFS) traversals:
  - Pre-order (Root -> Left -> Right)
  - In-order (Left -> Root -> Right)
  - Post-order (Left -> Right -> Root)

---

## ⚙️ How to Compile & Run

You will need a C++ compiler supporting `C++11` or later (such as `g++` / GCC or Clang).

### 1. Clone the repository:
```bash
git clone [https://github.com/YOUR_USERNAME/YOUR_REPO_NAME.git](https://github.com/YOUR_USERNAME/YOUR_REPO_NAME.git)
cd YOUR_REPO_NAME