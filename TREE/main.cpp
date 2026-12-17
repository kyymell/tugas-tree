#include "TREE.h"

int main() {
    int x[12] = {6, 3, 8, 1, 5, 7, 9, 0, 2, 4, 15, 11};
    adrNode root = NULL;

    printf("Isi Array\t: ");
    for (int i = 0; i < 12; i++) {
        printf("%d ", x[i]);
    }

    for (int i = 0; i < 12; i++) {
        insertNode(root, newNode(x[i]));
    }

    printf("\n");
    printf("\nIn Order\t: ");
    printInOrder(root);
    printf("\nPre Order\t: ");
    printPreOrder(root);
    printf("\nPost Order\t: ");
    printPostOrder(root);

    printf("\n\nLeft Most Node\t: ");
    printLeftMostNode(root);
    printf("\nRight Most Node\t: ");
    printRightMostNode(root);

    printf("\n\nDescendent of Node 3\t: ");
    printDescendant(root, 3);

    printf("\n\nSum of BST Info\t:  ");
    printf("%d", sumNode(root));

    printf("\nNumber of Node\t:  ");
    printf("%d", countNode(root));

    printf("\nNumber of Leaves\t: ");
    printf("%d", countLeaves(root));

    printf("\nHeight of Tree\t\t: ");
    printf("%d", heightTree(root));

    printf("\n\nAncestor of Node 4\t: ");
    printAncestor(root, 4);
    printf("\nAncestor of Node 11\t: ");
    printAncestor(root, 11);
    printf("\nNumber of Internal Node\t: %d", countInternalNode(root));
    printf("\nDepth of Node 11\t: %d", depthNode(root, 11));
    printf("\nLevel of Node 11\t: %d", levelNode(root, 11));
    printf("\n");

    return 0;
}
