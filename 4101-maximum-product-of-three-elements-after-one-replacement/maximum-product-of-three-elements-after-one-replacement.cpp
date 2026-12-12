class Solution {
public:
    long long maxProduct(vector<int>& nums) {
     int n = nums.size();
     vector<int> pos;
     for(int i = 0; i < n; i++){
        if(nums[i] < 0){
            int k = nums[i] * -1;
            pos.push_back(k);
        }else{
            pos.push_back(nums[i]);
        }
     }
     sort(pos.begin(),pos.end());
     long long mul = 1LL * pos[n-1] * pos[n-2];
     return mul * 1e5;
   }
};