#include <iostream>
using namespace std;

struct node
{
    int info;
    node *l, *r;
};

node *tree = NULL;

void push(int a, node **t)
{
    if (*t == NULL)
    {
        *t = new node;
        (*t)->info = a;
        (*t)->l = (*t)->r = NULL;
        return;
    }

    if (a > (*t)->info)
        push(a, &(*t)->r);
    else
        push(a, &(*t)->l);
}

int multiply(node *t)
{
    if (t == NULL)
        return 1;

    int p = 1;

    if (t->info < 0)
        p = t->info;

    return p * multiply(t->l) * multiply(t->r);
}

int main()
{
    int n, s;

    cout << "Enter number of elements:";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cout << "Enter number:";
        cin >> s;
        push(s, &tree);
    }

    cout << "Multiplication of negative numbers:"
         << multiply(tree) << endl;

    return 0;
}