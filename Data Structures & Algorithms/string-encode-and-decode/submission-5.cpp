class Solution {
private:
    char delim = '|';

public:

    string sanitize(string& s) {
        string ret;
        for(int i =0; i < s.size(); i++) {
            if(s[i] == '/' || s[i] == '|') ret += '/';
            ret += s[i];
        }
        return ret;
    }

    string encode(vector<string>& strs) {
        string ret;
        for(auto& s : strs) {
            ret += sanitize(s);
            ret += '|';
        }

        cout<< ret << endl; 
        return ret;
    }

    

    vector<string> decode(string s) {
        vector<string> strings;
        int prev =0;
        bool skiped = false;

        string s_ret;
        for(int i = 0; i < s.size(); i++) {
            if(s[i] == '/' && skiped == false) {
                skiped = true;
                continue;
            }

            if(s[i] == '|' && skiped==false) {
                strings.emplace_back(move(s_ret));
                skiped = false;
                s_ret = string{};
                continue;
            }

            if((s[i] == '/' || s[i] == '|') && skiped == true) {
                skiped = false;
            }

            s_ret += s[i];
        }

        return strings;
    }
};
