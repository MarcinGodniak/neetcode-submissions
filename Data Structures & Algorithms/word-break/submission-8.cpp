class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        std::unordered_set<std::string> wordSet(
                std::move_iterator(wordDict.begin()),
                std::move_iterator(wordDict.end())
            );

    // sort( wordDict.begin() , wordDict.end(),[](const auto&a, const auto&b) {return a.size() < b.size();} );

    // cout<< wordSet.size() << endl;
    //     for(auto& w : wordDict ) {
    //         for(int i =1; i < w.size()-1; i++ ) {
    //             const auto& sub1 = s.substr(0,  i);
    //             const auto& sub2 = s.substr(i, w.size() -1);
    //             if(wordSet.contains(sub1) && wordSet.contains(sub2)) wordSet.erase(w);
    //         }
    //     }

    // cout<< wordSet.size() << endl;

        std::vector<int> word_ends;
        word_ends.push_back(0);

        for(int i =0; i < s.size(); i++) {
            for(int j =0; j < word_ends.size(); j++) {
                const auto& sub = s.substr(word_ends[j], i - word_ends[j] +1);
                if(wordSet.contains(sub)) {
                    word_ends.push_back(i+1);
                    break;
                }
            }
        }

        if(word_ends.back() == s.size()) return true;

        return false;
    }
};
