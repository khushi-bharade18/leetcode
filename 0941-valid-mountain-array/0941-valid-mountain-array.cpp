class Solution {
public:
    bool validMountainArray(vector<int>& arr) {
        if(arr.size() < 3 || arr[0] > arr[1]) return false;
        bool decrease = false;

        for(int i = 0; i < arr.size()-1; i++){
            if(arr[i] == arr[i+1]) return false;
            else if(!decrease){
                if(arr[i] > arr[i+1]) decrease = true;
            }
            else if(decrease){
                if(arr[i] < arr[i+1]) return false;
            }
        }

        return decrease;
    }
};