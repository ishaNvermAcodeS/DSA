class Solution {
public:
    bool backspaceCompare(string s, string t) {
        stack <char> p;
        stack <char> q;
        for(int i = 0; i < s.length(); i++){
            char ch = s[i];
            p.push(s[i]);
            if(p.top() == '#'){
                p.pop();
                if(!p.empty()){
                    p.pop();
                }
            }
        }
        for(int i = 0; i < t.length(); i++){
            char ch = t[i];
            q.push(t[i]);
            if(q.top() == '#'){
                q.pop();
                if(!q.empty()){
                    q.pop();
                }
            }
        }
        string x;
        while(!p.empty()){ 
            x.push_back(p.top());
            p.pop();
        }
        string v;
        while(!q.empty()){ 
            v.push_back(q.top());
            q.pop();
        }
        if(x == v){
            return true;
        }
        else{
            return false;
        }
    }
};