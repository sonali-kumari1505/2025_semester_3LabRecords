
// #include <stdio.h>
// #include <stdlib.h>

// struct Node {
//     int data;
//     struct Node* lt;
//     struct Node* rt;
//     int height;
// };

// struct Node* create(int data) {
//     struct Node* p = (struct Node*)malloc(sizeof(struct Node));
//     p->lt = NULL;
//     p->rt = NULL;
//     p->data = data;
//     p->height=1;
//     return p;
// }
// int max(int a, int b)
// {
//     return (a > b)? a : b;
// }
// int getbalfactor(struct Node * n){
//     if(n==NULL)return 0;
//     return height(n->lt)-height(n->rt);
// }
// int height(struct Node * node){
//     if(node==NULL)return 0;
//     return node->height;
// }
// void inorder(struct Node* root) {
//     if (root == NULL)
//         return;
//     inorder(root->lt);
//     printf("%d ", root->data);
//     inorder(root->rt);
// }
// struct Node * insert(struct Node * root,int key){
//     //normal bst insert
   
// if(root==NULL){
//     struct Node * nN=create(key);
//     return root;
// }
// if(root->data > key){
//     //left me
//   return  insert(root->lt,key);
// }
// else {
// return insert(root->rt,key);
// }
// //update height
// root->height=1+max(height(root->lt),height(root->rt));
// //balfactor
// int balfactor=getbalfactor(root);
// //5 case 1 -1 2 -2 0
// //ll rr llrr rrll



// return 
// }
// int main()
// {
//   struct Node *root = NULL;

//   /* Constructing tree given in the above figure */
//   root = insert(root, 10);
//   root = insert(root, 20);
//   root = insert(root, 30);
//   root = insert(root, 40);
//   root = insert(root, 50);
//   root = insert(root, 25);

//   /* The constructed AVL Tree would be
//             30
//            /  \
//          20   40
//         /  \     \
//        10  25    50
//   */

// // Preorder traversal
//   inorder(root);

//   return 0;
// }