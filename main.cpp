#include "BinaryTree.h"

int main() {
    BinaryTree bt;
    int choice, val, n1, n2;

    do {
        cout << "\n--- Binary Tree Project ---\n";
        cout << "1. Insert Node\n";
        cout << "2. Display Traversals\n";
        cout << "3. Tree Properties\n";
        cout << "4. Search Element\n";
        cout << "5. Check Balanced\n";
        cout << "6. Mirror Tree\n";
        cout << "7. Find LCA\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value: ";
            cin >> val;
            bt.insertLevelOrder(val);
            break;

        case 2:
            bt.displayTraversals();
            break;

        case 3:
            bt.treeProperties();
            break;

        case 4:
            cout << "Enter element to search: ";
            cin >> val;
            bt.searchElement(val);
            break;

        case 5:
            bt.checkBalanced();
            break;

        case 6:
            bt.mirrorTree();
            break;

        case 7:
            cout << "Enter two nodes: ";
            cin >> n1 >> n2;
            bt.findLCA(n1, n2);
            break;

        case 0:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice\n";
        }

    } while (choice != 0);

    return 0;
}