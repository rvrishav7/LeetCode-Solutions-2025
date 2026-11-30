
class Solution {
public:
    typedef struct Node{
        char ch;
        bool isEnd;
        map<char,Node *>child;
        Node(char c, bool end=false):ch(c),isEnd(end){}
    }Node;
    void builder(Node *root, string &s, int n){
        if(n>=s.length())
        {
            root->isEnd=true;
            return;
        }
        Node *child=NULL;
        if(root->child.find(s[n])!=root->child.end())
            child=root->child[s[n]];
        else
            child=new Node(s[n]);
        root->child[s[n]]=child;
        builder(child,s,n+1);
    }
    pair<string,int>dfs(Node *root){
        if(!root->isEnd)
        {
            delete root;
            return {"",0};
        }
        string ans;
        int len=0;
        pair<string,int>temp;
       
        for(auto &child: root->child){
            temp=dfs(child.second);
            if(temp.second>len){
                len=temp.second;
                ans=temp.first;
            }
        }
        if(root->ch)
            ans=root->ch + ans;
        len++;
        delete root;
        return {ans,len};
    }
    string longestWord(vector<string>& words) {
        Node *root=new Node('\0',true);
        for(auto &word: words)
            builder(root,word,0);
        pair<string,int>ans=dfs(root);
        return ans.first;
    }
};