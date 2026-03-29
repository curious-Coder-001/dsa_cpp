#include<iostream>
#include<vector>
#include<queue>
using namespace std;

class Node{
public:
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data=val;
        left=right=NULL;
    }
};

//preOrder traversal

void preOrder(Node* root){
    if(root==NULL){
        return ;
    }
    cout<<root->data<<" ";
    preOrder(root->left);
    preOrder(root->right);
}

//inOrder traversal

void inOrder(Node*root){
    if(root==NULL) return;
    inOrder(root->left);
    cout<<root->data<<" ";
    inOrder(root->right);
}

//postOrder treversal
void postOrder(Node* root){
    if(root==NULL) return;
    postOrder(root->left);
    postOrder(root->right);
    cout<<root->data<<" ";
}

//levelorder treversal normal
void levelOrder(Node* root){
    queue<Node*> q;

    q.push(root);

    while(!q.empty()){
        Node* curr=q.front();
        q.pop();
        cout<<curr->data<<" ";

        if(curr->left!=NULL){
            q.push(curr->left);
        }
        if(curr->right!=NULL){
            q.push(curr->right);
        }
    }
}

//levelorder treversal linewise
void levelOrder2(Node* root){
    queue<Node*> q;

    q.push(root);
    q.push(NULL);

    while(!q.empty()){
        Node* curr=q.front();
        q.pop();

        if(curr==NULL){
            if(!q.empty()){
                cout<<endl;
                q.push(NULL);
                continue;
            }else{
                break;
            }
        }
        cout<<curr->data<<" ";

        if(curr->left!=NULL){
            q.push(curr->left);
        }
        if(curr->right!=NULL){
            q.push(curr->right);
        }
    }
}
static int idx=-1;
Node* buildTree(vector<int> preorder){
    idx++;

    if(preorder[idx]==-1){
        return NULL;
    }
    Node* root=new Node(preorder[idx]);
    root->left=buildTree(preorder);
    root->right=buildTree(preorder);
    return root;

}

//height of a tree
int height(Node* root){
    if(root==NULL){
        return 0;
    }

    int leftHt=height(root->left);
    int rightHt=height(root->right);

    return max(leftHt,rightHt)+1;
}

//total numbers of nodes 
int count(Node* root){
    if(root==NULL) return 0;

    int leftCount=count(root->left);
    int rightCount=count(root->right);

    return leftCount+rightCount+1;
    
}

//sum of all nodes
int sum(Node* root){
    if(root==NULL) return 0;

    int leftSum=sum(root->left);
    int rightSum=sum(root->right);

    return leftSum+rightSum+root->data;
}

int main(){
    vector<int> preorder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root=buildTree(preorder);
    cout<<root->data<<endl;
    
    cout<<"preOrder"<<endl;
    preOrder(root);
    cout<<endl;
    
    cout<<"inOrder"<<endl;
    inOrder(root);
    cout<<endl;

    cout<<"postOrder"<<endl;
    postOrder(root);
    cout<<endl;

    cout<<"levelOrder"<<endl;
    levelOrder(root);
    cout<<endl;

    cout<<"levelOrder2"<<endl;
    levelOrder2(root);
    cout<<endl;

    cout<<"height of the tree"<<endl;
    cout<<"height: "<<height(root)<<endl;

    cout<<"nodes in the tree"<<endl;
    cout<<count(root)<<endl;

    cout<<"sum of nodes"<<endl;
    cout<<sum(root)<<endl;

    return 0;
}