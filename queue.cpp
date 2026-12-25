//236

#include <iostream>
using namespace std;

class hert{
    private: int n, x[10];
    public:
    hert(){
        n=0;
    }

    void push(int a){
        x[n]=a;
        n++;
    }

    void tpel(){
        if (n==0){
            cout<<"datark"<<endl;
            return;
        }
        for(int i=0; i<n; i++)
            cout<<"cucaky:"<<x[i];
    }

    void pop(){
        for (int i=0; i<n-1; i++)
            x[i]=x[i+1];
        n--;
    }

    int qanak(int k){
        int q=0;
        for(int i=0; i<n; i++){
            if(abs(x[i])<k)
                q++;
        }
        return q;
    }
};

int main(){
    hert a;
    int n, k, z;

    cout<<"n=";
    cin>>n;

    for(int i=0; i<n; i++){
        cin>>z;
        a.push(z);
    }

    a.tpel();
    cout<<"k="; cin>>k;
    cout<<"qanaky:"<<a.qanak(k)<<endl;
}


//miakap list
// #include <iostream>
// using namespace std;

// struct node{
//     int a;
//     node* next;
// };

// class hert_miakap{
//     private:
//         node* head;

//     public:
//         hert_miakap(){
//             head=nullptr;
//         }

//         void push(int x){
//             node* p=new node;
//             p->a=x;
//             p->next=head;
//             head=p;
//         }

//         void tpel(){
//             if(head==nullptr){
//                 cout<<"datark"<<endl;
//                 return;
//             }

//             node* p=head;
//             while(p!=nullptr){
//                 cout<<p->a;
//                 p=p->next;
//             }
//         }

//         int qanak(int k){
//             int q=0;
//             node* p=head;

//             while(p!=nullptr){
//                 if(abs(p->a)<k)
//                     q++;

//                 p=p->next;
//             }

//             return q;
//         }
// };

// int main(){
//     hert_miakap a;
//     int n,k,z;

//     cout<<"n=";
//     cin>>n;

//     for(int i=0;i<n;i++){
//         cin>>z;
//         a.push(z);
//     }

//     a.tpel(); 
//     cout<<"k="; cin>>k;
//     cout<<"qanak="<<a.qanak(k)<<endl;
// }