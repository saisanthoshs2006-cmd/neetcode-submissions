class Solution {
public:
struct TrieNode{
    TrieNode* children[26]={};
    string word="";
};

TrieNode* root = new TrieNode();
void insert(string word){
    TrieNode* node = root;

    for(auto ch:word){
        int idx = ch-'a';

        if(!node->children[idx]){
            node->children[idx] = new TrieNode();
        }
        node = node->children[idx];

    }

    node->word = word;
}
void dfs(vector<vector<char>>& board,
             int i, int j, TrieNode* node,
             vector<string>& ans) {

        int n = board.size();
        int m = board[0].size();

        if(i < 0 || j < 0 || i >= n || j >= m
           || board[i][j] == '#')
            return;

        char ch = board[i][j];
        int idx = ch - 'a';

        if(!node->children[idx])
            return;

        node = node->children[idx];

        if(node->word != "") {
            ans.push_back(node->word);
            node->word = "";
        }

        board[i][j] = '#';

        dfs(board, i-1, j, node, ans);
        dfs(board, i+1, j, node, ans);
        dfs(board, i, j-1, node, ans);
        dfs(board, i, j+1, node, ans);

        board[i][j] = ch;
    }
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        vector<string> ans;

        int m=board.size();
        int n=board[0].size();

        for(auto word:words){
            insert(word);
        }

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                dfs(board,i,j,root,ans);
            }
        }

        return ans;
    }
};
