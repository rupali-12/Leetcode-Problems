class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long prod=1;
        long long firstMx= INT_MIN, secondMx = INT_MIN;
        for(int i=0; i<nums.size(); i++){
            if(abs(nums[i])>firstMx){
                secondMx = firstMx;
                firstMx = abs(nums[i]);
            }
            else if(abs(nums[i])>secondMx){
                secondMx = abs(nums[i]);
            }
        }
       return firstMx*secondMx*1e5;
    }
};