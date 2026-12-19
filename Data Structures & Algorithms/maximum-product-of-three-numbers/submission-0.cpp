class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        // calculate the  pdt of 3 largest number of the array 
        int a = nums[n-1]*nums[n-2]*nums[n-3];
        // calculate the  pdt of two small numbers and 1 largest number of the array 
        int b = nums[0]*nums[1]*nums[n-1];
        return max(a,b);

    }
};
