#ifndef TREE_H
#define TREE_H

#include <stdio.h>

typedef int infotype;
typedef struct node *adrNode;

struct node {
    infotype info;
    adrNode left, right;
};

adrNode newNode(infotype x);
adrNode findNode(adrNode root, infotype x);
void insertNode(adrNode &root, adrNode p);
void printPreOrder(adrNode root);
void printDescendant(adrNode root, infotype x);
int sumNode(adrNode root);
int countLeaves(adrNode root);
int heightTree(adrNode root);
void printInOrder(adrNode root);
void printPostOrder(adrNode root);
void printLeftMostNode(adrNode root);
void printRightMostNode(adrNode root);
int countNode(adrNode root);

void printAncestor(adrNode root, infotype x);
int countInternalNode(adrNode root);
int depthNode(adrNode root, infotype n);
int levelNode(adrNode root, infotype n);

#endif
