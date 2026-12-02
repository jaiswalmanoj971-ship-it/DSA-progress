class Solution {
public:
    string mostCommonWord(string s, vector<string>& banned) {
        for(auto &ch : s) {
            if(isalpha(ch)) {
                ch = tolower(ch);
            }
            else {
                ch = ' ';
            }
        }
        stringstream ss(s);
        string word;
        unordered_map<string,int>mp;
        int maxi=0;
        string ans="";


        while(ss>>word){
            if(find(banned.begin(),banned.end(),word)==banned.end()){
                mp[word]++;

            
                if(mp[word] > maxi) {
                    maxi = mp[word];
                    ans = word;
                }
            }
            
        }

        return ans;
        
    }
};