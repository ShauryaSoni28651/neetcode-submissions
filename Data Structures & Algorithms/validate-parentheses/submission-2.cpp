class Solution {
public:
    bool isValid (string s) {
        stack<int> bracket;
        for (auto &i : s) {
            if (i == '{' || i == '(' || i == '[') {
                bracket.push(i);
                continue;
            }
            // if the first element is closing bracket, then the stack remains empty
            // and hence return false, cause that is not valid
            if (bracket.empty()) return false;

            if (i == ')' && bracket.top() == '(') bracket.pop();
            else if (i == ']' && bracket.top() == '[') bracket.pop();
            else if (i == '}' && bracket.top() == '{') bracket.pop();
            else bracket.push(i);
        }
    
        if (bracket.empty()) return true;
        else return false;
    }
};
