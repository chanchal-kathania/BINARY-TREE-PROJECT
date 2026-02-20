#include "BinaryTree.h"

BinaryTree::BinaryTree() {
    root = nullptr;
}

void BinaryTree::insertLevelOrder(int val) {
    Node* newNode = new Node(val);
    if (!root) {
        root = newNode;
        return;
    }

    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        Node* temp = q.front();
        q.pop();

        if (!temp->left) {
            temp->left = newNode;
            return;
        } else q.push(temp->left);

        if (!temp->right) {
            temp->right = newNode;
            return;
        } else q.push(temp->right);
    }
}

void BinaryTree::inorder(Node* node) {
    if (!node) return;
    inorder(node->left);
    cout << node->data << " ";
    inorder(node->right);
}

void BinaryTree::preorder(Node* node) {
    if (!node) return;
    cout << node->data << " ";
    preorder(node->left);
    preorder(node->right);
}

void BinaryTree::postorder(Node* node) {
    if (!node) return;
    postorder(node->left);
    postorder(node->right);
    cout << node->data << " ";
}

void BinaryTree::displayTraversals() {
    cout << "\nInorder   : "; inorder(root);
    cout << "\nPreorder  : "; preorder(root);
    cout << "\nPostorder : "; postorder(root);
    cout << endl;
}

int BinaryTree::height(Node* node) {
    if (!node) return 0;
    return 1 + max(height(node->left), height(node->right));
}

int BinaryTree::countNodes(Node* node) {
    if (!node) return 0;
    return 1 + countNodes(node->left) + countNodes(node->right);
}

int BinaryTree::countLeaf(Node* node) {
    if (!node) return 0;
    if (!node->left && !node->right) return 1;
    return countLeaf(node->left) + countLeaf(node->right);
}

void BinaryTree::treeProperties() {
    cout << "\nHeight       : " << height(root);
    cout << "\nTotal Nodes  : " << countNodes(root);
    cout << "\nLeaf Nodes   : " << countLeaf(root);
    cout << endl;
}

bool BinaryTree::search(Node* node, int key) {
    if (!node) return false;
    if (node->data == key) return true;
    return search(node->left, key) || search(node->right, key);
}

void BinaryTree::searchElement(int key) {
    if (search(root, key))
        cout << "Element found\n";
    else
        cout << "Element not found\n";
}

bool BinaryTree::isBalanced(Node* node, int& h) {
    if (!node) {
        h = 0;
        return true;
    }

    int lh = 0, rh = 0;
    bool left = isBalanced(node->left, lh);
    bool right = isBalanced(node->right, rh);

    h = 1 + max(lh, rh);

    if (abs(lh - rh) <= 1 && left && right)
        return true;
    return false;
}

void BinaryTree::checkBalanced() {
    int h = 0;
    if (isBalanced(root, h))
        cout << "Tree is Balanced\n";
    else
        cout << "Tree is NOT Balanced\n";
}

Node* BinaryTree::mirror(Node* node) {
    if (!node) return nullptr;
    Node* left = mirror(node->left);
    Node* right = mirror(node->right);

    node->left = right;
    node->right = left;
    return node;
}

void BinaryTree::mirrorTree() {
    root = mirror(root);
    cout << "Tree mirrored successfully\n";
}

Node* BinaryTree::LCA(Node* node, int n1, int n2) {
    if (!node) return nullptr;
    if (node->data == n1 || node->data == n2)
        return node;

    Node* left = LCA(node->left, n1, n2);
    Node* right = LCA(node->right, n1, n2);

    if (left && right) return node;
    return (left) ? left : right;
}

void BinaryTree::findLCA(int n1, int n2) {
    Node* lca = LCA(root, n1, n2);
    if (lca)
        cout << "LCA is: " << lca->data << endl;
    else
        cout << "LCA not found\n";
}