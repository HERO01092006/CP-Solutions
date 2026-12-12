class Solution {
public:
    long long maxProduct(vector<int>& a) {
        int n=a.size();
        for(int i=0;i<n;i++)
        {
            if(a[i]<0)
            {
                a[i]*=-1;
            }
        }
        sort(a.begin(),a.end());
        long long int ans=1;
        ans=(long long) a[n-1]*a[n-2]*100000*1ll;
        return ans;
        
    }
};