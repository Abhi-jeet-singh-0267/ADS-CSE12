// // WAP to find count of node having 1 children.
// #include<iostream>
// using namespace std;
// template<typename type>
// class tree{
//     struct node{
//         type data;
//         node*left,right;
//         node(type value){
//             data=value;
//             left=right=nullptr;
//         }
//     };
// public:
//     node*root;
//     tree(){
//         root=new node('F');
//         root->left=new node('B');
//         root->right=new node('G');
//         root->left->left=new node('A');
//         root->left->right=new node('D');
//         root->left->right->left=new node('C');
//         root->left->right->right=new node('E');
//         root->right->right=new node('I');
//         root->right->right->left=new node('H');
//     }
// int countonechilde(node*ptr){
//     if(ptr==nullptr)
//     return 0;
//     if((ptr->left==nullptr && ptr->right!=nullptr) || 
//     (ptr->left!=nullptr && ptr->right == nullptr)){
//         return 1+countonechilde(ptr->left)+countonechilde(ptr->right);
//     }
//     return countonechilde(ptr->left)+countonechilde(ptr->right);
//     }
// };
// int main(){
//     tree<char> t;
//     cout<<"Nodes having one child:"<<t.countonechilde(t.root);
//     return 0;
// }



// WAP to find count of nodes having one child.
#include<iostream>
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
    int countonechild(node* ptr) {
        if (ptr == nullptr)
            return 0;
        if ((ptr->left == nullptr && ptr->right != nullptr) ||
            (ptr->left != nullptr && ptr->right == nullptr)) {
            return 1 + countonechild(ptr->left)
                     + countonechild(ptr->right);
        }
        return countonechild(ptr->left)
             + countonechild(ptr->right);
    }
};
int main() {
    tree<char> t;
    cout << "Nodes having one child: "
         << t.countonechild(t.root);
    return 0;
}
