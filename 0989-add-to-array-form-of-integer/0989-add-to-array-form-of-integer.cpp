class Solution {
public:
        vector<int> optimal(vector<int>& num, int k) {
        int i = num.size() - 1;

        while (i >= 0 && k > 0) {
            k += num[i];
            num[i] = k % 10;
            k /= 10;
            i--;
        }

        while (k > 0) {
            num.insert(num.begin(), k % 10);
            k /= 10;
        }
        return num;
    }

    vector<int> addToArrayForm(vector<int>& num, int k) {
        // return bruteForce(num, k);  
        return optimal(num, k);        
    }
};

    