class Solution {
public:
    int maxIceCream(vector<int>& costs, int coins) {
        sort(costs.begin(),costs.end());
        int total=0,cnt=0;
        for(int i=0;i<costs.size();i++){
            if(total+costs[i]<=coins){
                total+=costs[i];
                cnt++;
            }
        }
        return cnt;
    }
};