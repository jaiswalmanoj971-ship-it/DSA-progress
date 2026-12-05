class Solution {
public:
    string resultingString(string s) {
        string ans="";

        for(int i=0;i<s.size();i++){
            
            if( (!ans.empty()) &&
                ( (s[i]+1==ans.back()) ||
                (s[i]-1==ans.back()) ||
                (s[i]=='a' && ans.back()=='z') ||
                (s[i]=='z' && ans.back()=='a') ) ){
                ans.pop_back();
            }
            else{
                ans.push_back(s[i]);
            }
        }    
        return ans;    
    }
};