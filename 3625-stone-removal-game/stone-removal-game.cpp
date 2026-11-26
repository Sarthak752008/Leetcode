
class Solution {
public:
    bool canAliceWin(int n) {
        int moves = 0;

        for (int i = 10; i >= 1; i--) {
            if (n < i) break;

            n -= i;
            moves++;
        }

        return moves % 2 == 1;
    }
};
