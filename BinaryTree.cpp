#include <iostream>
using namespace std;
#include <queue>

struct BinaryTreeNode {
    string data;
    BinaryTreeNode* left;
    BinaryTreeNode* right;

    BinaryTreeNode(const string& value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

//Inorder function Implementation
void inorder(BinaryTreeNode* root);
//Levelorder function Implementation
void levelorder(BinaryTreeNode* root)
//Helper to clean the nodes Implementation
void freeTree(BinaryTreeNode* root);
