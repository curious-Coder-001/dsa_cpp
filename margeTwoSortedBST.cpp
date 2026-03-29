class Solution {
public:
    void inorder(TreeNode* root,vector<int> &arr){
        if(root==NULL) return;
        inorder(root->left,arr);
        arr.push_back(root->val);
        inorder(root->right,arr);
    }
    builtBST(vector<int> arr, int st, int end){
        if(st>end){
            return NULL:
        }
        int mid=st+(end-st)/2;
        TreeNode* root=new TreeNode(arr[mid]);
        root->left=builtBST(arr,st,mid-1);
        root->left=builtBST(arr,mid+1,end);

        return root;
    }
    vector<int> getAllElements(TreeNode* root1, TreeNode* root2) {
        vector<int> 