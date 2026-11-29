class Solution {
public:


    bool valid(string s) {
        int n=s.size();

        stack<char> a;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='(')
            {
                a.push(s[i]);
            }
            if(s[i]=='{')
            {
                a.push(s[i]);
            }
            if(s[i]=='[')
            {
                a.push(s[i]);
            }
            if(s[i]==')')
            {
                if(a.empty())return false;
                if(a.top()=='(')
                {
                    a.pop();
                }
                else
                {
                    return false;
                }
            }
            if(s[i]==']')
            {
                if(a.empty())return false;
                if(a.top()=='[')
                {
                    a.pop();
                }
                else
                {
                    return false;
                }
            }
            if(s[i]=='}')
            {
                if(a.empty())return false;
                if(a.top()=='{')
                {
                    a.pop();
                }
                else
                {
                    return false;
                }
            }
        }
        if(a.empty())
        return true;
        else
        return false;
    }
void solve(string s,int n,vector<string> & ans)
{
    if(s.size()< 2*n){
    solve(s+"(",n,ans);
    solve(s+")",n,ans);
    }
    if(!valid(s))
    {
        return;
    }
    if(n*2==s.size())
    ans.push_back(s);
}
    vector<string> generateParenthesis(int n) {
        string s="(";
        vector<string> ans;

        solve(s,n,ans);
        return ans;
    }
};