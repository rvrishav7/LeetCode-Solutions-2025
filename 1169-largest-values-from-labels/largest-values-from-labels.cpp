class Solution {
public:
    
    int largestValsFromLabels(vector<int>& values, vector<int>& labels, int numWanted, int useLimit) {
        unordered_map<int,int>useCnt;
        priority_queue<pair<int,int>>q;
        int ans=0;
        for(int i=0;i<labels.size();i++)
            q.push({values[i],labels[i]});
        while(!q.empty()&& numWanted){
            int lbl=q.top().second,val=q.top().first;
            q.pop();
            if(useCnt[lbl]<useLimit){
                ans+=val;
                useCnt[lbl]++;
                numWanted--;
            }
        }
        return ans;
    }
};