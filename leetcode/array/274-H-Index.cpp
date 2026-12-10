class Solution {
public:
    int hIndex(vector<int>& a) {
        int n=a.size();

        sort(a.begin(),a.end());
        int ans=0;
        for(int i=n-1;i>=0;i--)
        {
            if((n-i)<=a[i])
            {
                ans=n-i;
            }
        }
        return ans;
        
    }
};