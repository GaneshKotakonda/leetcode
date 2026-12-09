class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        st.push(s[0]);
        for(int i=1;i<s.size();i++){
            if(st.empty()) {st.push(s[i]);continue;}
            int diff = abs(st.top()-s[i]);
            if(diff==1 || diff==25){
                st.pop();
            }else{
                st.push(s[i]);
            }
        }
        string str ="";
        while(!st.empty()){
            str+=st.top();
            st.pop();
        }
reverse(str.begin(), str.end());
return str;
    }
};