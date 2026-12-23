class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        sort(tokens.begin(), tokens.end());
        int score = 0, j = tokens.size() - 1;
        for (int i = 0; i <= j; i++) {
            if (tokens[i] <= power) {
                power -= tokens[i];
                score++;
            } else if (score > 0 && i!=j && power + tokens[j] > tokens[i]) {
                score -= 1;
                power += tokens[j];
                j--;
                i--;
            } else {
                break;
            }
        }

        return score;
    }
};