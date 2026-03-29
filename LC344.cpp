rverse an string


class Solution {
public:
    void reverseString(vector<char>& s) {
        int st=0,ed=s.size()-1;
        while(st<ed){
            swap(s[st++],s[ed--]);
        }
    }
};



// or we can use STL reverse function 
reverse(str.begin(),str.begin())