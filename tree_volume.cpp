#include <iostream>
using namespace std;

struct Node
{
    int d;
    Node* left;
    Node* right;
};

Node* insert(Node* root, int x)
{
    if (root == NULL)
    {
        Node* p = new Node;
        p->d = x;
        p->left = NULL;
        p->right = NULL;
        return p;
    }

    if (x < root->d)
        root->left = insert(root->left, x);
    else
        root->right = insert(root->right, x);

    return root;
}

void print(Node* root)
{
    if (root == NULL)
        return;

    cout << root->d << " ";

    print(root->left);
    print(root->right);
}


// void deleteTree(Node* root)
// {
//     if (root == NULL)
//         return;

//     deleteTree(root->left);
//     deleteTree(root->right);

//     delete root;
// }

int depth(Node* root)
{
    if (root == NULL)
        return 0;

    int leftDepth = depth(root->left);
    int rightDepth = depth(root->right);

    if (leftDepth > rightDepth)
        return leftDepth + 1;
    else
        return rightDepth + 1;
}

int main()
{
    Node* root = NULL;

    int n, x;

    cout << "n=: ";
    cin >> n;

    cout << "tarrery: ";

    for (int i = 0; i < n; i++)
    {
        cin >> x;
        root = insert(root, x);
    }

    cout << "\nArajin car: ";
    print(root);

    cout << "\nCari xorutyuny: " << depth(root);

    //deleteTree(root);
    //root = NULL;
    return 0;
}