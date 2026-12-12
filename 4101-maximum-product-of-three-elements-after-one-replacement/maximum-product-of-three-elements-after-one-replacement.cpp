class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        long long first = INT_MIN, second = INT_MIN;
        for(int i=0; i<n; i++){
            if(first < abs(nums[i])){
                second = first;
                first = abs(nums[i]);
            }
            else if(second < abs(nums[i])){
                second = abs(nums[i]);
            }
        }
        return 1LL * first * second * 1e5; 
    }
};