#include<bits/stdc++.h>
class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        if(tokens.size()<=1) return stoi(tokens[0]);
        stack<int> st;
        int n = tokens.size();

        for(int i=0; i<tokens.size(); i++)
        {
            if(tokens[i] == "+" || tokens[i]== "-" || tokens[i] == "*" || tokens[i] == "/")
            {
                int second = st.top();
                st.pop();
                int first = st.top();
                st.pop();
                if(tokens[i] == "+")
                {
                    st.push(second+first);
                }
                else if(tokens[i] == "-")
                {
                    st.push(first-second);
                }
                else if(tokens[i] == "*")
                {
                    st.push(first*second);
                }
                else{
                    st.push(first/second);
                }
            }
            else{
                st.push(stoi(tokens[i]));
            }
        }
        return st.top();
           
    }
};
