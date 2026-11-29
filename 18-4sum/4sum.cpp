class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        set<vector<int>>mp;
                vector<vector<int>>ans;
        if(n <4) return ans;
        for(int i = 0;i<n;i++){
            if(i>0 && nums[i] == nums[i-1]) continue;
            for(int j = i+1;j<n;j++){
                if(j > i+1 && nums[j] == nums[j-1]) continue;

                int f = j +1;
                int e = n-1;
                while(f < e){
                    vector<int>aa;
                    int a = nums[i];
                    int b = nums[j];
                    int c = nums[f];
                    int d = nums[e];
                    long long sum = (long long)a + b + c + d;
                    if(sum == target){
                        if(!mp.count({a,b,c,d})){
                        ans.push_back({a,b,c,d});
                        mp.insert({a,b,c,d});
                        }

                        f++;
                        e--;
                        while(f<e && nums[f] == nums[f-1])f++;
                        while(f<e && nums[e] == nums[e+1])e--;
                        
                    }
                    else if(sum > target){
                        e--;
                    }
                    else{
                        f++;
                    }
                }

            }

        }
        return ans;
    }
};