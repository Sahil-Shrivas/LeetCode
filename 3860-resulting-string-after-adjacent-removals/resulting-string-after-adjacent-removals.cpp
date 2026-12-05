class Solution {
public:
    string resultingString(string s) {
        string st = "";
        for (char ch : s){
            if(!st.empty() && (abs(st.back() - ch) == 1 || abs(st.back() - ch) == 25)){
                st.pop_back();
            }
            else{
                st.push_back(ch);
            }
        }
        return st;
    }
};