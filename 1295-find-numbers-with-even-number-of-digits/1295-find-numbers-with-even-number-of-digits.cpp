class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int count, evenCount = 0;
        int temp;
        for(int i = 0; i < nums.size(); i++){
            temp = nums[i];
            count = 0;
            while(temp > 0){
                if(temp > 10){
                    temp /= 100;
                    count += 2;
                } else {
                    count++;
                    temp /= 10;
                }
            }
            if(count%2 == 0) evenCount++;
        }
        return evenCount;
    }
};