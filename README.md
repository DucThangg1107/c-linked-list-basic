\# Singly Linked List in C



\## Introduction

This project implements a \*\*Singly Linked List\*\* in \*\*C language\*\* for beginners learning \*\*Data Structures and Algorithms\*\*.



The program uses a \*\*menu-driven interface\*\* to perform basic linked list operations.



\## Features

\- Insert node at beginning

\- Insert node at end

\- Insert node at position k

\- Delete node

\- Traverse list

\- Count nodes

\- Free memory before exit



\## Node Structure

```c

struct node {

&nbsp;   int data;

&nbsp;   struct node\* next;

};



-Notes:

* Nodes are allocated using malloc



* Memory is released using free



* freeList() is called before exiting to avoid memory leaks
