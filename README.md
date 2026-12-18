# 📚 Data Structures

## 📌 Introduction

Data Structures are one of the fundamental concepts in Computer Science and Programming. They help us organize, store, manage, and represent data in a particular format so that it can be accessed, modified, and processed efficiently.

A **Data Structure** is a way of organizing and storing data in a computer so that operations such as insertion, deletion, searching, sorting, and updating can be performed efficiently.

Data Structures provide a systematic way to manage large amounts of data and help improve the performance and efficiency of programs.

They are widely used in software development, database management, operating systems, artificial intelligence, web applications, and many other areas of computer science.

## 🎯 Objectives of Learning Data Structures

- Understand how data is organized and stored in computer memory.
- Learn different types of data structures and their applications.
- Understand how to perform operations on different data structures.
- Improve problem-solving and logical thinking skills.
- Write efficient and optimized programs.
- Understand time and space complexity.
- Develop a strong foundation for Data Structures and Algorithms (DSA).

## 📖 What is a Data Structure?

A Data Structure is the way of storing and representing the data in a particular format.

**Example:**

Consider a student database containing the following information:

| Roll No. | Name | Marks |
|---|---|---|
| 1 | Rahul | 85 |
| 2 | Priya | 90 |
| 3 | Amit | 78 |

We can store this information using an Array, Structure, Linked List, or other suitable data structures depending on the requirements.

## ⭐ Why Do We Need Data Structures?

Data Structures are important because they help us manage data efficiently.

1. **Efficient Data Management:** Organize large amounts of data systematically.
2. **Faster Operations:** Perform searching, sorting, insertion, and deletion efficiently.
3. **Memory Management:** Use computer memory effectively.
4. **Code Reusability:** Implement reusable and maintainable solutions.
5. **Problem Solving:** Solve complex programming problems systematically.
6. **Better Performance:** Improve the execution speed and efficiency of applications.
7. **Data Organization:** Represent relationships between different types of data.

## 🗂️ Classification of Data Structures

Data Structures are mainly classified into two major categories:

### 1. Primitive Data Structures

Primitive Data Structures are the basic built-in data types provided by a programming language. They store simple values.

Examples:

- Integer (int)
- Character (char)
- Float (float)
- Double (double)
- Boolean (bool)

### 2. Non-Primitive Data Structures

Non-Primitive Data Structures are more complex data structures that are created using primitive data types. They can store and organize multiple values.

They are further classified into:

**A. Linear Data Structures**

In Linear Data Structures, elements are arranged sequentially, one after another. Each element is connected to its previous and next element, except at the ends.

Examples:

- Array
- Linked List
- Stack
- Queue

**B. Non-Linear Data Structures**

In Non-Linear Data Structures, elements are not arranged sequentially. Instead, they are organized in hierarchical or interconnected structures.

Examples:

- Tree
- Graph
- Heap

## 🌳 Types of Data Structures

### 1. Array

An Array is a linear data structure that stores multiple elements of the same data type in contiguous memory locations.

**Features:**
- Stores elements of the same data type.
- Elements are accessed using index numbers.
- Memory is allocated in a continuous block.
- Provides fast random access.

**Example:**

`int arr[5] = {10, 20, 30, 40, 50};`

**Applications:**
- Storing student marks.
- Maintaining employee records.
- Implementing matrices.
- Searching and sorting operations.

### 2. Linked List

A Linked List is a linear data structure consisting of nodes. Each node contains data and a pointer (link) to another node.

Unlike arrays, linked list elements are not necessarily stored in contiguous memory locations.

**Features:**
- Dynamic memory allocation.
- Easy insertion and deletion.
- Elements are connected using pointers.
- Sequential access is required.

**Types of Linked Lists:**
- Singly Linked List
- Doubly Linked List
- Circular Linked List
- Circular Doubly Linked List

**Applications:**
- Music playlists.
- Browser navigation.
- Memory management.
- Implementation of stacks and queues.

### 3. Stack

A Stack is a linear data structure that follows the LIFO (Last In, First Out) principle.

The element inserted last is removed first.

**Basic Operations:**
- Push: Insert an element into the stack.
- Pop: Remove the top element.
- Peek/Top: View the top element.
- IsEmpty: Check whether the stack is empty.

**Example:**

A stack of plates: the plate placed last is removed first.

**Applications:**
- Function calls.
- Undo and redo operations.
- Expression evaluation.
- Parentheses matching.
- Browser history.

### 4. Queue

A Queue is a linear data structure that follows the FIFO (First In, First Out) principle.

The element inserted first is removed first.

**Basic Operations:**
- Enqueue: Insert an element.
- Dequeue: Remove an element.
- Front: Access the first element.
- Rear: Access the last element.

**Types of Queues:**
- Simple Queue
- Circular Queue
- Priority Queue
- Double Ended Queue (Deque)

**Applications:**
- CPU scheduling.
- Printer scheduling.
- Ticket booking systems.
- Customer service systems.
- Task management.

### 5. Tree

A Tree is a non-linear hierarchical data structure consisting of nodes connected through edges.

The topmost node is called the Root Node, and nodes without children are called Leaf Nodes.

**Basic Terminology:**
- Root: Topmost node.
- Parent: A node having child nodes.
- Child: A node connected below another node.
- Leaf: A node without children.
- Edge: Connection between two nodes.
- Height: Length of the longest downward path from a node to a leaf.

**Types of Trees:**
- Binary Tree
- Binary Search Tree (BST)
- AVL Tree
- B-Tree
- Heap
- Trie

**Applications:**
- File systems.
- Database indexing.
- Hierarchical data representation.
- Searching and sorting.
- Decision-making systems.

### 6. Graph

A Graph is a non-linear data structure consisting of vertices (nodes) and edges (connections) that represent relationships between objects.

**Types of Graphs:**
- Directed Graph
- Undirected Graph
- Weighted Graph
- Unweighted Graph
- Connected Graph
- Disconnected Graph

**Graph Traversal Techniques:**
- Breadth First Search (BFS)
- Depth First Search (DFS)

**Applications:**
- Social networking platforms.
- Google Maps and navigation.
- Computer networks.
- Recommendation systems.
- Transportation networks.

### 7. Hash Table

A Hash Table is a data structure that stores data in key-value pairs using a hash function to calculate the index where data should be stored.

**Features:**
- Uses a hash function.
- Provides fast searching and insertion on average.
- Stores data using keys and values.
- Handles collisions using techniques such as chaining and open addressing.

**Applications:**
- Database indexing.
- Dictionaries.
- Caching.
- Password lookup systems.
- Symbol tables in compilers.

## ⚙️ Basic Operations of Data Structures

Different data structures support different operations. The most common operations are:

1. **Traversal:** Visiting each element of a data structure.
2. **Insertion:** Adding a new element.
3. **Deletion:** Removing an existing element.
4. **Searching:** Finding a particular element.
5. **Sorting:** Arranging elements in ascending or descending order.
6. **Updating:** Modifying the value of an existing element.
7. **Merging:** Combining two data structures into one.

## ⏱️ Time and Space Complexity

Complexity analysis helps us understand how efficiently an algorithm performs as the input size increases.

### Time Complexity

Time Complexity measures how the execution time of an algorithm grows with respect to the input size.

### Space Complexity

Space Complexity measures the amount of memory required by an algorithm during execution.

### Big-O Notation

Big-O notation represents the upper bound of an algorithm's growth rate and is commonly used to describe its worst-case time complexity.

**Common Time Complexities:**

| Complexity | Name | Example |
|---|---|---|
| O(1) | Constant | Array index access |
| O(log n) | Logarithmic | Binary Search |
| O(n) | Linear | Linear Search |
| O(n log n) | Linearithmic | Merge Sort |
| O(n²) | Quadratic | Bubble Sort |
| O(2ⁿ) | Exponential | Recursive problems |

## 🔍 Data Structures vs Algorithms

| Data Structures | Algorithms |
|---|---|
| Organize and store data. | Define steps to solve a problem. |
| Focus on data organization. | Focus on problem-solving. |
| Examples: Array, Stack, Queue. | Examples: Searching, Sorting. |
| Manage data efficiently. | Process data efficiently. |

Both Data Structures and Algorithms work together to develop efficient software solutions.

## 🌍 Real-World Applications of Data Structures

Data Structures are used in almost every software application.

- **Google Maps:** Graphs are used to represent roads and locations.
- **Social Media:** Graphs represent relationships between users.
- **Web Browsers:** Stacks help implement back and forward navigation.
- **Operating Systems:** Queues are used in process scheduling.
- **Databases:** Trees and hash tables help organize and retrieve information.
- **Music Applications:** Linked Lists can represent playlists.
- **Search Engines:** Trees, graphs, and hash-based structures support information retrieval.

## 💻 Programming Languages

This repository focuses on learning and implementing Data Structures through programming.

Languages can include:

- C
- C++
- Java
- Python
  
**Happy Learning and Happy Coding! 🚀**

*Learn • Practice • Implement • Improve*
