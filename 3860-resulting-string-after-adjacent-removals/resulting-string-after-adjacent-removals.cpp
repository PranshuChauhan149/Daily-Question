class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(int i = 0;i<s.size();i++){
            char ch = s[i];
            if(st.empty()){
                st.push(s[i]);
            }
            else{
                bool flag = false;
                char c = st.top();
                if(ch == 'a'){
                    if(c == 'z'){
                        flag = true;
                        st.pop();
                    }
                }
                else if(ch == 'z'){
                    if(c == 'a'){
                        flag = true;
                        st.pop();
                    }
                }
                if(ch - 1 == c){
                    st.pop();
                }
                else if(ch + 1 == c){
                    st.pop();
                }
                else {
                    if(!flag){
                    st.push(ch);
                    }
                }
            }
        }
        string ans = "";
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;

    }
};