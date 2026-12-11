class Solution {
public:
    int maxDifference(string s) {
        int maxodd=0,mineven=INT_MAX;
        unordered_map<int,int>mp;
        for(char ch:s){
            mp[ch]++;
            
        }
        for(auto it:mp){
            if(it.second%2!=0){
                maxodd=max(maxodd,it.second);
            }
            else{
                mineven=min(mineven,it.second);
            }
        }
        return maxodd-mineven;
    }
};