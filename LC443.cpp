//  String Compression

//  Example 1:

// Input: chars = ["a","a","b","b","c","c","c"]
// Output: Return 6, and the first 6 characters of the input array should be: ["a","2","b","2","c","3"]
// Explanation: The groups are "aa", "bb", and "ccc". This compresses to "a2b2c3".
// Example 2:

// Input: chars = ["a"]
// Output: Return 1, and the first character of the input array should be: ["a"]
// Explanation: The only group is "a", which remains uncompressed since it's a single character.
// Example 3:

// Input: chars = ["a","b","b","b","b","b","b","b","b","b","b","b","b"]
// Output: Return 4, and the first 4 characters of the input array should be: ["a","b","1","2"].
// Explanation: The groups are "a" and "bbbbbbbbbbbb". This compresses to "ab12".



#include <iostream>
#include <vector>
#include <string>
using namespace std;


class Solution {
public:
    int compress(vector<char>& chars) {
        int idx=0, n=chars.size();
        for(int i=0;i<n;i++){
            char ch=chars[i];
            int count=0;
            while(i<n &&chars[i]==ch){
                count++;
                i++;
            }
            if(count==1){
                chars[idx++]=ch;
            }else{
                chars[idx++]=ch;
                string str=to_string(count);
                for(char dig:str){
                    chars[idx++]=dig;
                }
            }
            i--;
            
        }
        return idx;
    }
};


int main() {
    Solution sol;

    vector<char> chars = {'a', 'a', 'b', 'b', 'c', 'c', 'c'};
    
    int len = sol.compress(chars);

    cout << "Compressed Length: " << len << endl;
    cout << "Compressed Characters: ";
    for (int i = 0; i < len; ++i) {
        cout << chars[i];
    }
    cout << endl;

    return 0;
}
