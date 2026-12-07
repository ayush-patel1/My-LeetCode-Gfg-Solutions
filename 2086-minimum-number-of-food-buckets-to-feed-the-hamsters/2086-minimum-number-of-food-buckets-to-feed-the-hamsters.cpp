//obsefvation 1 is ki agr continuous 3 hamster aa jaate then its neever possbile to place food such that they will be able to eat


//always try to put food on right hand side bcz it might benfit other guy also,
// if we put in left it might be not benifical for any other as we are coming by
// satifsying the needs of guy present on left, then greedily if we put food on the left,then it would benifit a lot in future;
class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int cnt = 0;

        for (int i = 0; i < n; i++) {
            if (hamsters[i] == 'H') {
                if (i - 1 >= 0 && hamsters[i - 1] == '*') {
                    continue;
                }
                if (i + 1 < n && hamsters[i + 1] == '.') {
                    hamsters[i + 1] = '*';
                    cnt++;
                }
                else if (i - 1 >= 0 && hamsters[i - 1] == '.') {
                    hamsters[i - 1] = '*';
                    cnt++;
                }
                else {
                    return -1;
                }
            }
        }

        return cnt;
    }
};