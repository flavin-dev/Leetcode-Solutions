class Solution {
public:
    int secondHighest(string s) {
        int maxi=-1;
        int secmaxi=-1;

        for(int i=0;i<s.size();i++){
            if(!isalpha(s[i])){
                int num=s[i]-'0';
                if(num>maxi){
                    secmaxi=maxi;
                    maxi=num;
                }
                else if(num>secmaxi&& num!=maxi){
                    secmaxi= num;
                }
            }
        }
        
        return secmaxi;
    }
};