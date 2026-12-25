
#include <iostream>
using namespace std;

struct Node
{
    int d;
    Node* left;
    Node* right;
};

class Heap
{
    Node* root;
    int n;

    Node* getNode(int pos)
    {
        if (pos < 1 || pos > n)
            return NULL;

        int path[100];
        int k = 0;

        while (pos > 1)
        {
            path[k++] = pos % 2;
            pos /= 2;
        }

        Node* p = root;

        for (int i = k - 1; i >= 0; i--)
        {
            if (path[i] == 0)
                p = p->left;
            else
                p = p->right;
        }

        return p;
    }

    void printTree(Node* p)
    {
        if (p == NULL)
            return;

        cout << p->d << " ";
        printTree(p->left);
        printTree(p->right);
    }

    void clear(Node* p)
    {
        if (p == NULL)
            return;

        clear(p->left);
        clear(p->right);
        delete p;
    }

public:
    Heap()
    {
        root = NULL;
        n = 0;
    }

    ~Heap()
    {
        clear(root);
    }

    void insert(int x)
    {
        Node* p = new Node;
        p->d = x;
        p->left = NULL;
        p->right = NULL;

        n++;

        if (root == NULL)
        {
            root = p;
            return;
        }

        Node* parent = getNode(n / 2);

        if (n % 2 == 0)
            parent->left = p;
        else
            parent->right = p;

        int i = n;

        while (i > 1)
        {
            Node* child = getNode(i);
            Node* par = getNode(i / 2);

            if (child->d <= par->d)
                break;

            int temp = child->d;
            child->d = par->d;
            par->d = temp;

            i /= 2;
        }
    }

    void deleteNode(int pos)
    {
        if (pos < 1 || pos > n)
            return;

        Node* p = getNode(pos);
        Node* last = getNode(n);

        p->d = last->d;

        if (n == 1)
        {
            delete root;
            root = NULL;
            n = 0;
            return;
        }

        Node* parent = getNode(n / 2);

        if (n % 2 == 0)
            parent->left = NULL;
        else
            parent->right = NULL;

        delete last;
        n--;

        if (pos > n)
            return;

        int i = pos;

        while (i > 1)
        {
            Node* child = getNode(i);
            Node* par = getNode(i / 2);

            if (child->d <= par->d)
                break;

            int temp = child->d;
            child->d = par->d;
            par->d = temp;

            i /= 2;
        }

        while (2 * i <= n)
        {
            int max = i * 2;

            if (max + 1 <= n &&
                getNode(max + 1)->d > getNode(max)->d)
                max++;

            Node* p = getNode(i);
            Node* child = getNode(max);

            if (p->d >= child->d)
                break;

            int temp = p->d;
            p->d = child->d;
            child->d = temp;

            i = max;
        }
    }

    void print()
    {
        printTree(root);
    }
};

int main()
{
    Heap h;
    int n, x, pos;

    cout << "n=: ";
    cin >> n;

    cout << "tarrery: ";

    for (int i = 0; i < n; i++)
    {
        cin >> x;
        h.insert(x);
    }

    cout << "\nMax Heap: ";
    h.print();

    cout << "\nDelete: ";
    cin >> pos;

    h.deleteNode(pos);

    cout << "\nAfter deletion: ";
    h.print();

    return 0;
}

