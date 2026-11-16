#ifndef TREE_H_INCLUDED
#define TREE_H_INCLUDED

class Tree{
    class Node{
        public:
            friend class Tree;
            Node() {data = -1; left = NULL; right = NULL;}
            Node(const int x, Node* left, Node* right) : data(x), left(left), right(right) {}

        protected:
            int data;
            Node* left;
            Node* right;
    };
public:

    Tree() {
        mRoot = NULL;
        mSize = 0;
    }

    ~Tree() {
        clear(mRoot);
    }

    void clear(Node*& r) {
        if (!r) return;
        clear(r->left);
        clear(r->right);
        delete r;
    }

    void insert(int x) {
        insertAt(mRoot, x);
    }
    bool isSameBinaryTree(Tree& t) {
        if(mRoot->data == t.mRoot->data){
            
            bool Left = isSameBinaryTree2(mRoot->left , t.mRoot->left);
            bool Rigth = isSameBinaryTree2(mRoot->right,t.mRoot->right);

            return (Left && Rigth);
        }else{
            return false;
        }

    }
    // You can also put your code here
    bool isSameBinaryTree2(Node* t1 ,Node* t2){
        if(t1 == nullptr || t2 == nullptr){
            return (t1 == t2);
        }
        if(t1->data == t2->data){
            bool Left  =  isSameBinaryTree2(t1->left , t2->left);
            bool Right =  isSameBinaryTree2(t1->right , t2->right);
            return (Left && Right);
        }
    }

protected:
    void insertAt(Node*& r, int x) {
        if (!r) {
           r = new Node(x, NULL, NULL);
           mSize++;
           return;
        }
        if (r->data == x) return; // Do nothing
        if (x < r->data) insertAt(r->left, x); else
        insertAt(r->right, x);
    }
    Node* mRoot;
    int mSize;

};

#endif // TREE_H_INCLUDED
