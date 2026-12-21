class Solution {
public:
    string removeStars(string s) {
        stack <char> p;
        for(int i = 0; i < s.length(); i++){
            char ch = s[i];
            p.push(s[i]);
            if(p.top() == '*'){
                p.pop();
                p.pop();
            }
        }
        string st;
        while(!p.empty()){
            st.push_back(p.top());
            p.pop();
        }
        reverse(st.begin(), st.end());
        return st;
    }
};