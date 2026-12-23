class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        int firstN, secondN;
        for(int i=0;i<tokens.size();i++){
            if(tokens[i]=="+"){
                secondN = st.top();
                st.pop();
                firstN = st.top();
                st.pop();
                st.push(firstN+secondN);
            }else if(tokens[i]=="-"){
                secondN = st.top();
                st.pop();
                firstN = st.top();
                st.pop();
                st.push(firstN-secondN);
            }else if(tokens[i]=="*"){
                secondN = st.top();
                st.pop();
                firstN = st.top();
                st.pop();
                st.push(firstN*secondN);
            }else if(tokens[i]=="/"){
                secondN = st.top();
                st.pop();
                firstN = st.top();
                st.pop();
                st.push(firstN/secondN);
            }else{
                st.push(stoi(tokens[i]));
            }
        }
        return st.top();
    }
};