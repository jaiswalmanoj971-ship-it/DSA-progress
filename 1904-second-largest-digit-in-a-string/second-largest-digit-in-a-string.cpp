class Solution {
public:
    int secondHighest(string s) {
        int m1=-1;
        int m2=-1;
        for(int i=0;i<s.size();i++){
             
            if(s[i]>='0' && s[i]<='9'){
                int temp=s[i]-'0';
            
                if(temp>m1){
                    m2=m1;
                    m1=temp;
                
                }
                else if(temp>m2 && temp!=m1){
                    m2=temp;
                }
            }
        }
        
        return m2;
        
    }
};