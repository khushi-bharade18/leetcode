/**
 * @param {number[]} nums
 * @return {number}
 */
var findNumbers = function(nums) {
    let count, temp, evenCount = 0;
    for(let i = 0; i < nums.length; i++){
        count = 0;
        temp = nums[i];
        while(temp > 0){
            count++;
            temp = Math.floor(temp/10);
        }
        if(count%2 === 0) evenCount++;
    }
    return evenCount;
};