class Solution {
public:
    int secondHighest(string s) {
        bool secLarge = false;
        for(char ch : "9876543210"){
            if(s.contains(ch)){
                if(secLarge) return ch - '0';
                secLarge = true;
            }
        }
        return -1;
    }
};