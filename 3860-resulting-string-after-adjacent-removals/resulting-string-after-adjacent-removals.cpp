class Solution {
public:
  
    bool fun(char a, char b) {
      return abs(a - b) == 1 || (a == 'a' && b == 'z') || (a == 'z' && b == 'a');
    }
  
    string resultingString(string s) {
      stack <char> sk;
      for(char ch : s) {
        if(!sk.empty() && fun(sk.top(), ch)) sk.pop();
        else sk.push(ch);
      }
      
      string ans;
      while(!sk.empty()) {
        ans += sk.top();
        sk.pop();
      }
      reverse(ans.begin(), ans.end());
      return ans;
    }
};