class Solution {
public:
    bool canAliceWin(int n) {
        if(n < 10) return false;
        int d  = 10;
        bool ans  = false;
        while(n >= d){
            ans = !ans;
            n-=d;
            d--;
        }
        return ans;
    }
};

