// #include<iostream>
// using namespace std;
// template<typename type>
// class tree {
//     struct node {
//         type data;
//         node *left, *right;
//         node(type value) {
//             data = value;
//             left = right = nullptr;
//         }
//     };
// public:
//     node* root;
//     tree() {
//         root = new node('F');
//         root->left = new node('B');
//         root->right = new node('G');
//         root->left->left = new node('A');
//         root->left->right = new node('D');
//         root->left->right->left = new node('C');
//         root->left->right->right = new node('E');
//         root->right->right = new node('I');
//         root->right->right->left = new node('H');
//     }
// void BFS(){
//     if(root==nullptr)
//     return;
//     rueue<node*> q;
//     q.push<root>;
//     while(!q.empty()){
//         node*ptr=q.front();
//         q.pop();
//         cout<<ptr->data<<" ";
//         if(ptr->left!=nullptr)
//          q.push(ptr->left);
//         if(ptr->right!=nullptr)
//          q.push(ptr->right);
//     }
// }
// };
// int main(){
//     tree<char> t;
//     cout<<"BFS Treversal:";
//     t.BFS();
//     return 0;
// }



#include<iostream>
#include<queue>
using namespace std;
template<typename type>
class tree {
    struct node {
        type data;
        node *left, *right;

        node(type value) {
            data = value;
            left = right = nullptr;
        }
    };
public:
    node* root;
    tree() {
        root = new node('F');
        root->left = new node('B');
        root->right = new node('G');
        root->left->left = new node('A');
        root->left->right = new node('D');
        root->left->right->left = new node('C');
        root->left->right->right = new node('E');
        root->right->right = new node('I');
        root->right->right->left = new node('H');
    }
    void BFS() {
        if(root == nullptr)
            return;
        queue<node*> q;
        q.push(root);
        while(!q.empty()) {
            node* ptr = q.front();
            q.pop();
            cout << ptr->data << " ";
            if(ptr->left != nullptr)
                q.push(ptr->left);
            if(ptr->right != nullptr)
                q.push(ptr->right);
        }
    }
};
int main() {
    tree<char> t;
    cout << "BFS Traversal: ";
    t.BFS();
    return 0;
}