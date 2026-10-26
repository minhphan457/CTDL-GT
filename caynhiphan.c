#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
    int key;
    struct Node* lp;
    struct Node* rp;
} Node;
Node* createNode( int value ) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->key = value;
    newNode->lp = NULL;
    newNode->rp = NULL;
    return newNode;
}
void insertBST ( Node** root, int value ) {
    if ( *root == NULL ) *root = createNode(value);
    else {
        if (value < (*root)->key) insertBST(&(*root)->lp,value);
        else if (value > (*root)->key) insertBST(&(*root)->rp,value);
        else return;
    }
}
void show(Node* root) {
    if ( root == NULL ) return;
    show(root->lp);
    printf("%d ",root->key);
    show(root->rp);
}
Node* search( Node* root, int value ) {
    if ( root == NULL ) return NULL;
    else {
        if ( root->key > value) search(root->lp,value);
        else if ( root->key < value ) search(root->rp,value);
        else return root;
    }
}
void deletenode(Node** p) {
    Node* q, *r;
    if ((*p)->lp == NULL) {  //Xóa nút chỉ có cây con phải               hoặc nút lá
        q = *p;
        *p = (*p)->rp;
    }
    else if ((*p)->rp == NULL)   //Xóa nút chỉ có cây con trái
    {
        q = *p;
        *p = (*p)->lp;
    }
    else { //Xóa nút có 2 cây con
        q = (*p)->lp;
        if (q->rp == NULL) {
            (*p)->key = q->key;
            (*p)->lp = q->lp;
        }
        else {
            do {//Dùng R để lưu parent của Q
                r = q;
                q = q->rp;
            } while (q->rp != NULL);
            (*p)->key = q->key; //Lấy giá trị ở Q đưa lên
            r->rp = q->lp;  //Chuyển con của Q lên vị trí Q
        }
    }
    delete  q;  //Xoá Q
}

int main() {
    Node* bst = NULL;
    int A[]= {45,30,70,15,60,25,90};
    for ( int i = 0; i < 7;i++) insertBST(&bst,A[i]);
    Node* check = search(bst,60);
    printf("%d",check->key);
    return 0;
}   