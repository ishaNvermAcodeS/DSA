class Solution {
public:
    string makeGood(string s) {
        stack<char> q;
        for(int i = 0; i < s.length(); i++){
            char ch = s[i];
            if(q.empty()){
                q.push(ch);
            }
            else if(tolower(q.top()) == tolower(ch)){
                if(q.top() != ch){
                    q.pop();
                }
                else{
                    q.push(ch);
                }
            }
            else{
                q.push(ch);
            }
        }
        string t;
        while(!q.empty()){
            t = t + q.top();
            q.pop();
        }
        reverse(t.begin(), t.end());
        return t;
    }
};