class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(char c:s){
            if(st.empty() ){
                st.push(c);
            }
            else if((c=='a' && st.top()=='z') || (c=='z' && st.top()=='a')|| 
            (c==st.top()+1) || c==st.top()-1){
                st.pop();
            }
            else{
                st.push(c);
            }
        }
         s="";
        while(!st.empty()){
            s+=st.top();
            st.pop();
        }
        reverse(s.begin() , s.end());
        return s;
    }
};