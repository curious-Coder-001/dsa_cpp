// Example 1:

// Input: s = "the sky is blue"
// Output: "blue is sky the"
// Example 2:

// Input: s = "  hello world  "
// Output: "world hello"
// Explanation: Your reversed string should not contain leading or trailing spaces.














class Solution {
public:
    string reverseWords(string s) {
          int n=s.length();
          string ans="";

          reverse(s.begin(),s.end());
          for(int i=0;i<n;i++){
            string word="";
            while(i<n && s[i]!=' '){
                word+=s[i];
                i++;
            }

            reverse(word.begin(),word.end());
            if(word.length()>0){
            ans+=" "+word;
            }
        }
        return ans.substr(1);
    }
};