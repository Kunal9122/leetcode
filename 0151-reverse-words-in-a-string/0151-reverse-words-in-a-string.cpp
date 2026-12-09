class Solution {
public:
    string reverseWords(string s) {
        string ans="";
        int n=s.size();
        string ch="";
        for(int i=n-1;i>=0;i--){
            if(s[i]!=' '){
                ch=s[i]+ch;
            }
            else{
                if(ch.size()>0)
                ans=ans+ch+" ";
                ch="";
            }
        }
        ans+=ch;
        if(!ans.empty() && ans.back() == ' ')
            ans.pop_back();
        return ans;
    }
};