class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack <int> s;
        for(int i = 0; i < operations.size(); i++){
            string c = operations[i];
            if(isdigit(c[0]) || c[0] == '-'){
                int num1 = stoi(c);
                s.push(num1);
            }
            else if(c[0] == 'D'){
                int num2 = 2 * s.top();
                s.push(num2);
            }
            else if(c[0] == '+'){
                int num3 = s.top();
                s.pop();
                int num4 = s.top();
                s.push(num3);
                int num5 = num3 + num4;
                s.push(num5);
            }
            else if(c[0] == 'C'){
                s.pop();
            }
        }
        int sum = 0;
        while(!s.empty()){
            sum = sum + s.top();
            s.pop();
        }
        return sum;
    }
};