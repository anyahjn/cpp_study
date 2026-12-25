#include <iostream>
using namespace std;

class Hash
{
private:
    int* arr;
    int* state;
    int n;

    int hash(int val)
    {
        return (val % n + n) % n;
    }

public:
    Hash(int size)
    {
        n = size;
        arr = new int[n];
        state = new int[n];

        for (int i = 0; i < n; i++)
        {
            state[i] = 0;
        }
    }

    ~Hash()
    {
        delete[] arr;
        delete[] state;
    }

    void add(int val)
    {
        int index = hash(val);
        int deleted = -1;

        for (int i = 0; i < n; i++)
        {
            int j = (index + i) % n;

            if (state[j] == 1 && arr[j] == val)
            {
                cout << "arden nermucvac e" << endl;
                return;
            }

            if (state[j] == 2 && deleted == -1)
            {
                deleted = j;
            }

            if (state[j] == 0)
            {
                if (deleted != -1)
                    j = deleted;

                arr[j] = val;
                state[j] = 1;

                cout << "Added" << endl;
                return;
            }
        }

        if (deleted != -1)
        {
            arr[deleted] = val;
            state[deleted] = 1;

            cout << "Added" << endl;
        }
        else
        {
            cout << "Hash axyusaky liqn e" << endl;
        }
    }

    void search(int val)
    {
        int index = hash(val);

        for (int i = 0; i < n; i++)
        {
            int j = (index + i) % n;

            if (state[j] == 0)
                break;

            if (state[j] == 1 && arr[j] == val)
            {
                cout << "gtnvel e hetevyal indexov: " << j << endl;
                return;
            }
        }

        cout << "chi gtnvel" << endl;
    }

    void del(int val)
    {
        int index = hash(val);

        for (int i = 0; i < n; i++)
        {
            int j = (index + i) % n;

            if (state[j] == 0)
                break;

            if (state[j] == 1 && arr[j] == val)
            {
                state[j] = 2;
                cout << "jnjvec" << endl;
                return;
            }
        }

        cout << "chi gtnvel" << endl;
    }

    void print()
    {
        for (int i = 0; i < n; i++)
        {
            cout << i << " -> ";

            if (state[i] == 1)
                cout << arr[i];
            else if (state[i] == 2)
                cout << "jnjvec";
            else
                cout << "datark e";

            cout << endl;
        }
    }
};

int main()
{
    int size;
    cout << "chap: ";
    cin >> size;

    Hash h(size);

    int k, val;

    cout << "n: ";
    cin >> k;

    for (int i = 0; i < k; i++)
    {
        cout << "tarrer: ";
        cin >> val;
        h.add(val);
    }

    cout << "pntrvox tarr: ";
    cin >> val;
    h.search(val);

    cout << "jnjvox tarr: ";
    cin >> val;
    h.del(val);

    cout << "Hash axyusak:" << endl;
    h.print();

    return 0;
}