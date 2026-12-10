class Solution {
public:
    int calPoints(vector<string>& operations) {

        stack<int> ans;
        int prev;
        for (int i = 0; i < operations.size(); i++) {
            if (operations[i] == "C") {
                
                ans.pop();
            } else if (operations[i] == "D") {
                  
                int mu = 2* ans.top();
            

                ans.push(mu);
            } else if (operations[i] == "+") {
                int a = ans.top();
ans.pop();

int add = a + ans.top();

ans.push(a);
ans.push(add);
            } else {
                
                ans.push(stoi(operations[i]));
            }
        }
        int sum = 0;
     

        while (!ans.empty()) {
            sum += ans.top();
            ans.pop();
        }
        return sum;
    }
};