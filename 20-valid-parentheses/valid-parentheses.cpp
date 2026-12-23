class Solution {
public:
    // bool isValid(string s) {
    //     stack <char> st; 
    //     for(int i = 0; i < s.size(); i++){
    //         if(s[i] == '(' || s[i] == '{' || s[i] == '['){
    //             st.push(s[i]); 
    //         } else {
    //             if(!st.empty() && (st.top() == '(' && s[i] == ')' || st.top() == '{' && s[i] == '}' || st.top() == '[' && s[i] == ']')) st.pop(); 
    //             else return false; 
    //         }
    //     }

    //     return st.empty(); 
    
bool isValid(string s) {
    stack<int> st;

    for(int i = 0; i < s.length(); i++) {
        char ch = s[i];

        if(ch == '(' || ch == '{' || ch == '[') {
            st.push(ch);
        }
        else {
            if(!st.empty()) {
                char topch = st.top();

                // closing bracket
                if(ch == ')' && topch == '(') {
                    st.pop();
                }
                else if(ch == '}' && topch == '{') {
                    st.pop();
                }
                else if(ch == ']' && topch == '[') {
                    st.pop();
                }
                else {
                    return false;
                }
            }
            else {
                return false;
            }
        }
    }

    if(st.empty()) {
        return true;
    }
    else {
        return false;
    }
}
};
