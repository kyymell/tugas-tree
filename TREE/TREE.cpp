#include "TREE.h"

adrNode newNode(infotype x) {
    adrNode p = new node;
    p->info = x;
    p->left = NULL;
    p->right = NULL;
    return p;
}

adrNode findNode(adrNode root, infotype x) {
    if (root == NULL) {
        return NULL;
    } else if (root->info == x) {
        return root;
    } else if (x < root->info) {
        return findNode(root->left, x);
    } else {
        return findNode(root->right, x);
    }
}

void insertNode(adrNode &root, adrNode p) {
    if (root == NULL) {
        root = p;
    } else if (p->info < root->info) {
        insertNode(root->left, p);
    } else if (p->info > root->info) {
        insertNode(root->right, p);
    }
}

void printPreOrder(adrNode root) {
    if (root != NULL) {
        printf("%d ", root->info);
        printPreOrder(root->left);
        printPreOrder(root->right);
    }
}

void printDescendant(adrNode root, infotype x) {
    adrNode p = findNode(root, x);
    if (p != NULL) {
        printInOrder(p->left);
        printInOrder(p->right);
    }
}

int sumNode(adrNode root) {
    if (root == NULL) {
        return 0;
    }
    return root->info + sumNode(root->left) + sumNode(root->right);
}

int countLeaves(adrNode root) {
    if (root == NULL) {
        return 0;
    } else if (root->left == NULL && root->right == NULL) {
        return 1;
    }
    return countLeaves(root->left) + countLeaves(root->right);
}

int heightTree(adrNode root) {
    if (root == NULL) {
        return -1;
    }
    int hl = heightTree(root->left);
    int hr = heightTree(root->right);
    return 1 + (hl > hr ? hl : hr);
}

void printInOrder(adrNode root) {
    if (root != NULL) {
        printInOrder(root->left);
        printf("%d ", root->info);
        printInOrder(root->right);
    }
}

void printPostOrder(adrNode root) {
    if (root != NULL) {
        printPostOrder(root->left);
        printPostOrder(root->right);
        printf("%d ", root->info);
    }
}

void printLeftMostNode(adrNode root) {
    if (root != NULL) {
        if (root->left == NULL) {
            printf("%d", root->info);
        } else {
            printLeftMostNode(root->left);
        }
    }
}

void printRightMostNode(adrNode root) {
    if (root != NULL) {
        if (root->right == NULL) {
            printf("%d", root->info);
        } else {
            printRightMostNode(root->right);
        }
    }
}

int countNode(adrNode root) {
    if (root == NULL) {
        return 0;
    }
    return 1 + countNode(root->left) + countNode(root->right);
}

void printAncestor(adrNode root, infotype x) {
    if (root == NULL || root->info == x || findNode(root, x) == NULL) {
        return;
    }
    if (x < root->info) {
        printAncestor(root->left, x);
    } else {
        printAncestor(root->right, x);
    }
    printf("%d ", root->info);
}

static int countNonLeaf(adrNode root) {
    if (root == NULL || (root->left == NULL && root->right == NULL)) {
        return 0;
    }
    return 1 + countNonLeaf(root->left) + countNonLeaf(root->right);
}

int countInternalNode(adrNode root) {
    int n = countNonLeaf(root);
    return (n > 0) ? n - 1 : 0;
}

int depthNode(adrNode root, infotype n) {
    if (root == NULL) {
        return -1;
    } else if (root->info == n) {
        return 0;
    }
    int d = (n < root->info) ? depthNode(root->left, n)
                             : depthNode(root->right, n);
    return (d == -1) ? -1 : d + 1;
}

int levelNode(adrNode root, infotype n) {
    int d = depthNode(root, n);
    return (d == -1) ? 0 : d + 1;
}
