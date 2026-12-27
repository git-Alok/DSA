
class Solution {
public:
class TrieNode{
    public:
    TrieNode*left;
    TrieNode*right;
};
void insert(TrieNode*root, int num){
    TrieNode*temp = root;
    for(int i=31;i>=0;i--){
        int val = (num>>i)&1;
        if(val==0){
            if(!temp->left)
            temp->left = new TrieNode();
            temp = temp->left;
        }
        else{
            if(!temp->right)
            temp->right = new TrieNode();
            temp = temp->right;
        }
    }
    return ;
}

int findmax(TrieNode*root, int num){
    int maxor = 0;
    TrieNode*temp = root;
    for(int i=31;i>=0;i--){
        int ith_bit = (num>>i)&1;
        if(ith_bit ==1){
            if(temp->left!=NULL){
                maxor += pow(2,i);
                temp = temp->left;
            }
            else temp = temp->right;
        }
        else{
            if(temp->right!=NULL){
                maxor+= pow(2,i);
                temp = temp->right;
            }
            else temp = temp->left;
            
        }
    }
    return maxor;
}
    int findMaximumXOR(vector<int>& nums) {
        int n = nums.size();
        TrieNode* root = new TrieNode();
        for(int i=0;i<n;i++){
         insert(root,nums[i]);
        }
        int result = 0;
        for(int i=0;i<n ;i++){
            int temp = findmax(root, nums[i]);
            result = max(result, temp);
        }
        return result;
    }
};