class Solution {
public:
    int lengthOfLastWord(string s) {
        vector<string> v;

        istringstream stream(s);
        string curr;
        while(getline(stream, curr, ' ')){  // 연속된 공백 -> "" 빈 문자열이 추출됨. !!
            v.push_back(curr);
        }

        int i = v.size()-1;
        while(v[i].length() == 0) i--;

        return v[i].length();
    }
};