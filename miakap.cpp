#include <iostream>
using namespace std;

struct node {
    int a;
    node* p;
    node* q;

    node(int value) {
        a = value;
        p = nullptr;
        q = nullptr;
    }
};

class miakap {
    node* head;

public:
    miakap() {
        head = nullptr;
    }

    void arajin() {
        int z;
        cout << "arajin tarr=";
        cin >> z;

        head = new node(z);
    }

    void add_front() {
        int value;

        cout << "skzbic avelacvox=";
        cin >> value;

        node* newnode = new node(value);

        newnode->p = head;
        head = newnode;
    }

    void add_back() {
        int value;

        cin >> value;

        node* newnode = new node(value);

        if (head == nullptr) {
            head = newnode;
            return;
        }

        node* current = head;

        while (current->p != nullptr) {
            current = current->p;
        }

        current->p = newnode;
    }

    void add_middle() {
        int index, value;

        cout << "avelacvox tarri hamary:";
        cin >> index;

        cout << "avelacvox tarry:";
        cin >> value;

        if (index == 1) {
            add_front();
            return;
        }

        node* current = head;

        for (int i = 1; i < index - 1; i++) {
            current = current->p;
        }

        node* newnode = new node(value);

        newnode->p = current->p;
        current->p = newnode;
    }

    void delete_front() {
        if (head == nullptr) {
            return;
        }

        node* current = head;
        head = head->p;

        delete current;
    }

    void delete_back() {
        if (head == nullptr) {
            return;
        }

        if (head->p == nullptr) {
            delete head;
            head = nullptr;
            return;
        }

        node* current = head;

        while (current->p->p != nullptr) {
            current = current->p;
        }

        delete current->p;
        current->p = nullptr;
    }

    void delete_middle() {
        int index;

        cout << "jnjvox tarri hamary:";
        cin >> index;

        if (head == nullptr) {
            return;
        }

        if (index == 1) {
            delete_front();
            return;
        }

        node* current = head;

        for (int i = 1; i < index - 1; i++) {
            current = current->p;
        }

        node* temp = current->p;
        current->p = temp->p;

        delete temp;
    }

    void print() {
        node* current = head;
    
        while (current != nullptr) {
            cout << current->a << " ";
            current = current->p;
        }
    
        cout << endl;
    }


void swap() {
    if (head == nullptr || head->p == nullptr) {
        return;
    }

    node* first = head;
    node* last = head;

    while (last->p != nullptr) {
        last = last->p;
    }

    int temp = first->a;
    first->a = last->a;
    last->a = temp;
}
};

class erkkap {
    node* head;

public:
    erkkap() {
        head = nullptr;
    }

    void arajin() {
        int z;
        cout << "arajin tarr=";
        cin >> z;

        head = new node(z);
    }

    void add_front() {
        int value;

        cout << "skzbic avelacvox=";
        cin >> value;

        node* newnode = new node(value);

        newnode->p = head;

        if (head != nullptr) {
            head->q = newnode;
        }

        head = newnode;
    }

    void add_back() {
        int value;
        cin >> value;

        node* newnode = new node(value);

        if (head == nullptr) {
            head = newnode;
            return;
        }

        node* current = head;

        while (current->p != nullptr) {
            current = current->p;
        }

        current->p = newnode;
        newnode->q = current;
    }

    void add_middle() {
        int index, value;

        cout << "avelacvox tarri hamary:";
        cin >> index;

        cout << "avelacvox tarry:";
        cin >> value;

        if (index == 1) {
            add_front();
            return;
        }

        node* current = head;

        for (int i = 1; i < index - 1; i++) {
            current = current->p;
        }

        node* newnode = new node(value);

        newnode->p = current->p;
        newnode->q = current;

        if (current->p != nullptr) {
            current->p->q = newnode;
        }

        current->p = newnode;
    }

    void delete_front() {
        if (head == nullptr) {
            return;
        }

        node* current = head;

        head = head->p;

        if (head != nullptr) {
            head->q = nullptr;
        }

        delete current;
    }

    void delete_back() {
        if (head == nullptr) {
            return;
        }

        if (head->p == nullptr) {
            delete head;
            head = nullptr;
            return;
        }

        node* current = head;

        while (current->p != nullptr) {
            current = current->p;
        }

        current->q->p = nullptr;

        delete current;
    }

    void delete_middle() {
        int index;

        cout << "jnjvox tarri hamary:";
        cin >> index;

        if (head == nullptr) {
            return;
        }

        if (index == 1) {
            delete_front();
            return;
        }

        node* current = head;

        for (int i = 1; i < index; i++) {
            current = current->p;
        }

        current->q->p = current->p;

        if (current->p != nullptr) {
            current->p->q = current->q;
        }

        delete current;
    }

    void print() {
        node* current = head;

        while (current != nullptr) {
            cout << current->a << " ";
            current = current->p;
        }

        cout << endl;
    }

    void print_reverse() {
        if (head == nullptr) {
            return;
        }

        node* current = head;

        while (current->p != nullptr) {
            current = current->p;
        }

        while (current != nullptr) {
            cout << current->a << " ";
            current = current->q;
        }

        cout << endl;
    }

    void sum_avg() {
        if (head == nullptr) {
            return;
        }
    
        node* current = head;
        int sum = 0;
        int count = 0;
    
        while (current != nullptr) {
            sum = sum + current->a;
            count++;
            current = current->p;
        }
    
        double avg = (double)sum / count;
    
        cout << "gumar:" << sum << endl;
        cout << "mijin tvabanakan:" << avg << endl;
    }

};

int main() {
    int n, choice;
    erkkap list;

    cout << "n=";
    cin >> n;


    cout << "cucaki tarrery:";

    for (int i = 0; i < n; i++) {
        list.add_back();
    }

    do {
        cout << endl;
        cout << "1 - cucaky tpel" << endl;
        cout << "2 - skzbic avelacnel" << endl;
        cout << "3 - verjic avelacnel" << endl;
        cout << "4 - mejtexic avelacnel" << endl;
        cout << "5 - skzbic jnjel" << endl;
        cout << "6 - verjic jnjel" << endl;
        cout << "7 - mejtexic jnjel" << endl;
        cout << "8 - gumar ev mijin tvabanakan" << endl;
        cout << "0 - exit" << endl;

        cout << "yntrir gorcoxutyuny:";
        cin >> choice;

        switch (choice) {
        case 1:
        cout << "cucak:";
            list.print();
            break;

        case 2:
            list.add_front();
            break;

        case 3:
            list.add_back();
            break;

        case 4:
            list.add_middle();
            break;

        case 5:
            list.delete_front();
            break;

        case 6:
            list.delete_back();
            break;

        case 7:
            list.delete_middle();
            break;

        case 8:
            list.sum_avg();
            break;

        case 0:
            cout << "exit" << endl;
            break;

        default:
            cout << "sxal yntrutyun" << endl;
        }

    } 
    while (choice != 0);


    return 0;
}