class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int i = 0, number = 0;
        unordered_map<int, int> hashMap;
        while(i < nums.size()){
            hashMap[nums[i]]++;
            if(hashMap[nums[i]] > nums.size()/2){
                number = nums[i];
                break;
            }
            i++;
        }
        return number;
    }
};