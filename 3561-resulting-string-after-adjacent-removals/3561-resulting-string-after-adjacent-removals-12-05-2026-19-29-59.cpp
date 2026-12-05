class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(int i=0;i<s.size();i++){
            char curr = s[i];
            if((!st.empty()) && ((abs(st.top() - curr) == 1) || 
               (st.top()=='z' && curr=='a') || (st.top()=='a' && curr=='z'))){
                st.pop();
            } else {
                st.push(s[i]);
            }
        }
        string str;
        int i=0;
        while(!st.empty()){
            str += st.top();
            st.pop();
        }
        reverse(str.begin(), str.end());
        return str;
    }
};