class Solution {
public:
    string longestPalindrome(string s) {
        int reslen=0,residx=0;
        for(int i=0;i<s.size();i++){
            int l=i,r=i;
            while(l>=0&&r<s.size()&&s[l]==s[r]){
                int len=r-l+1;
                if(len>reslen){
                    reslen=len;
                    residx=l;
                }
                l--;
                r++;

            }
            l=i,r=i+1;
            while(l>=0&&r<s.size()&&s[l]==s[r]){
                int len=r-l+1;
                if(len>reslen){
                    reslen=len;
                    residx=l;
                }
                l--;
                r++;

            }




        }
        return s.substr(residx,reslen);
    }
};