class Solution {
public:
    vector<vector<int>> memo;
    int minDistance(string word1, string word2) {
        memo.assign(word1.size(), vector<int>(word2.size(), -1));
        return distance(0, 0, word1, word2);
    }

    int distance(int i, int j, string& word1, string& word2)
    {
        if(i >= word1.size() || j >= word2.size())
        {
            if(i >= word1.size()) return word2.size()-j;
            else return word1.size()-i;
        }

        if(memo[i][j] != -1) return memo[i][j];

        if(word1[i] == word2[j])
        {
            return memo[i][j] = distance(i+1, j+1, word1, word2);
        }
        else
        {
            int insert = distance(i, j+1, word1, word2);
            int del = distance(i+1, j, word1, word2);
            int replace = distance(i+1, j+1, word1, word2);

            return memo[i][j] = 1+min({insert, del, replace});
        }
    }
};