class Solution {
public:
    int secondHighest(string s) {
        int first = -1, second = -1;
        for(char ch : s){
            if(ch >= '0' && ch <= '9'){
                int temp = ch - '0';
                if(temp > first){
                    second = first;
                    first = temp;
                }  else if(temp < first && temp > second) second = temp;
            }
        }
        return second;
    }
};