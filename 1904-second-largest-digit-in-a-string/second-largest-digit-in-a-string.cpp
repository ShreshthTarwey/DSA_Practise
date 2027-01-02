class Solution {
public:
    int secondHighest(string s) {
        int maxNum = INT_MIN;
        int secondNum = INT_MIN;
        for(auto &it: s){
            if(isdigit(it)){
                int num = it - '0';
                if(maxNum < num){
                    secondNum = maxNum;
                    maxNum = num;
                }
                if(num != maxNum){
                    secondNum = max(secondNum, num);
                }
            }
        }
        return secondNum == INT_MIN ? -1 : secondNum;
    }
};