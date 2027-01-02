class Solution {
public:
    int secondHighest(string s) {
        int first = -1 ;
        int second = -1;
        for(char c : s){
            if(isdigit(c)){
                int cur = c -'0';
                cout<<cur<<" ";
                if(first < cur){
                    second = first;
                    first = cur;
                }
                else if(second < cur && first!=cur){
                    second = cur;
                }
            }
            
        }
        return second;
    }
};