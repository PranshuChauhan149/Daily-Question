class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,int>mp;
        int n = nums.size();
        for(int i = 0;i<n;i++){
            mp[nums[i]]++;
        }
        int ans = 0;
        for(int i = 0;i<n;i++){
            int d = nums[i];
            int a = nums[i];
            int count =1;
            while(true){
                d--;
                if(mp.find(d)==mp.end()){
                    break;
                }
                 mp.erase(d);
                count++;
            }
            while(true){
                a++;
                if(mp.find(a)==mp.end()){
                    break;
                }
                mp.erase(a);
                count++;
            }
            ans = max(ans,count);
        }
        return ans;

    }
};