class Solution {
public:
    vector<int> arrayChange(vector<int>& a, vector<vector<int>>& b) {
        map<int,vector<int>> m;
        int n=a.size();
        for(int i=0;i<n;i++)
        {
            m[a[i]].push_back(i);
        }
        int d = b.size() ;

        
        for(int i=0;i<d;i++)
        {
            for(auto it:m[b[i][0]])
            {
                a[it]=b[i][1];
                m[b[i][1]].push_back(it);
            }
            m.erase(b[i][0]);
        }

        return a;
    }
};