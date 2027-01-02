/**
 * @param {number[]} nums
 * @return {number}
 */
var maxSubArray = function(nums) {
    let sum = 0, maxi = nums[0];
    for(let i = 0; i < nums.length; i++){
        sum += nums[i];
        maxi = Math.max(sum, maxi);
        if(sum < 0) sum = 0;
    }
    return maxi;
};