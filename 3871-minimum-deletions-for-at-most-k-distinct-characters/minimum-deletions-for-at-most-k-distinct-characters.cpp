class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>st(26,0);
        for(auto i:s){
            st[i-'a']++;
        }
        int dec=0;
        int ans=0;
        sort(st.begin(),st.end());
        for(int i=0;i<st.size();i++){
            if(st[i]>0) dec++;

        }
        for(int i=26-dec;i<26-k;i++){
            ans+=st[i];
        }
        return ans;
        
    }
};