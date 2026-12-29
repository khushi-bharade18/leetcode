class Solution {
public:
    bool validMountainArray(vector<int>& arr) {
        int n = arr.size();
        if(n < 3) return false;
        if(arr[0] >= arr[1]) return false;
        bool dec = false;
        for(int i = 0; i < arr.size()-1; i++){
            if(arr[i] == arr[i+1]) return false;
            else if(!dec){
                if(arr[i] > arr[i+1]) dec = true;
            }
            else if(dec){
                if(arr[i] < arr[i+1]) return false;
            }
        }
        return dec;
    }
};