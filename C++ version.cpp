#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {

        // ==================================================
        // TODO:
        // 在這裡完成排序
        // 條件：
        // 1. 不可使用內建 sort()
        // 2. 時間複雜度需 O(n log n)
        // 3. 空間複雜度盡可能小
        // ==================================================



        return nums;  // 目前為錯誤答案，請學生自行完成
    }
};

// 以下內容請勿更動
vector<int> parseInput(string line) {
    vector<int> nums;
    int num = 0;
    bool negative = false;
    bool inNumber = false;

    for (char c : line) {
        if (c == '-') {
            negative = true;
        }
        else if (isdigit(c)) {
            num = num * 10 + (c - '0');
            inNumber = true;
        }
        else {
            if (inNumber) {
                if (negative) num = -num;
                nums.push_back(num);
                num = 0;
                negative = false;
                inNumber = false;
            }
        }
    }

    return nums;
}

void printVector(const vector<int>& nums) {
    cout << "[";
    for (int i = 0; i < nums.size(); i++) {
        cout << nums[i];
        if (i != nums.size() - 1)
            cout << ",";
    }
    cout << "]" << endl;
}

int main() {

    while (true) {
        cout << "\n請輸入 (例如: nums = [5,2,3,1])，Ctrl+C 結束:\n";

        string line;
        getline(cin, line);

        if (line.empty())
            continue;

        vector<int> nums = parseInput(line);

        Solution sol;
        vector<int> result = sol.sortArray(nums);

        cout << "Output: ";
        printVector(result);
    }

    return 0;
}