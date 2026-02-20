#ifndef BINARYTREE_H
#define BINARYTREE_H

#include <iostream>
#include <queue>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};

class BinaryTree {
private:
    Node* root;

    void inorder(Node*);
    void preorder(Node*);
    void postorder(Node*);
    int height(Node*);
    int countNodes(Node*);
    int countLeaf(Node*);
    bool search(Node*, int);
    bool isBalanced(Node*, int&);
    Node* mirror(Node*);
    Node* LCA(Node*, int, int);

public:
    BinaryTree();
    void insertLevelOrder(int);
    void displayTraversals();
    void treeProperties();
    void searchElement(int);
    void checkBalanced();
    void mirrorTree();
    void findLCA(int, int);
};

#endif