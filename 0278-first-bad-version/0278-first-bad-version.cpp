// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        if(n==1){
            return 1;
        }
        int temp=n;
        while(1)
        {
            if(isBadVersion(n)){
            temp--;
            n--;
        }
        else{
            break;
        }
        }
        return temp+1;
    }
};