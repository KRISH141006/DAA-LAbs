#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int data;
    Node *left;
    Node *right;
    Node *nextRight;

    Node(int val)
    {
        data = val;
        left = nullptr;
        right = nullptr;
        nextRight = nullptr;
    }
};

class Solution
{
public:
    Node *connect(Node *root)
    {
        int count = 1;
        while (root->left == nullptr && root->right == nullptr)
        {
            count++;
            root= root->left
        }
        for (int i = 0; i < count; i++)
        {
            /* code */
        }
        
    }
};

int main()
{
    Solution s;
    Node *root = new Node(1);
    Node *child1 = new Node(2);
    Node *child2 = new Node(3);
    Node *child3 = new Node(4);
    Node *child4 = new Node(5);
    Node *child5 = new Node(6);
    root->left = child1;
    root->right = child2;
    child1->left = child3;
    child1->right = child4;
    child2->left = nullptr;
    child2->right = child5;
    s.connect(root);

    return 0;
}