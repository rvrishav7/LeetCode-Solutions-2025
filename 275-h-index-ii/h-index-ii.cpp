class Solution {
public:
    int hIndex(vector<int>& citations) {
        int ans=0,n=citations.size();
        ans=min(n,citations[0]);
        for(int i=0;i<n;i++){
            if(citations[i]>=(n-i)){
                ans=max(ans,min(citations[i],n-i));
            }
        }
        return ans;
    }
};