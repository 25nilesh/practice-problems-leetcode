class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(char &ch : s){
            if(st.empty()) {
                st.push(ch);
                continue;
            }
            if((st.top()=='a' && ch=='z') || (st.top()=='z' && ch=='a')){
                st.pop();
            }
            else if(st.top()==ch+1 || st.top()==ch-1){
                st.pop();
            }else{
                st.push(ch);
            }
        }
        string str="";
        while(!st.empty()){
            char ch=st.top();
            st.pop();
            str+=ch;
        }   
        reverse(begin(str),end(str));
        return str;          
    }
};