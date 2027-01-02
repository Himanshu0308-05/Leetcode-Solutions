class Solution {
public:
    int secondHighest(string s) {
        int first = -1 , second = -1;
        for(char ch : s){
            if(isdigit(ch)){
                int num = ch - '0';
                if(first < num){
                    second = first;
                    first = num;
                }
                else if(num < first && second < num){
                    second = num;
                }
            }
        }
        return second;
    }
};