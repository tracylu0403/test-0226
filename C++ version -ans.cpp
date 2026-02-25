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
            // 建立 Max Heap
        int n = nums.size();
        for (int i = n / 2 - 1; i >= 0; --i) {
            int parent = i;
            while (true) {
                int largest = parent;
                int left = 2 * parent + 1;
                int right = 2 * parent + 2;

                if (left < n && nums[left] > nums[largest])
                    largest = left;
                if (right < n && nums[right] > nums[largest])
                    largest = right;

                if (largest == parent) break;

                swap(nums[parent], nums[largest]);
                parent = largest;
            }
        }

        // 依序取出最大元素
        for (int end = n - 1; end > 0; --end) {
            swap(nums[0], nums[end]);

            int parent = 0;
            while (true) {
                int largest = parent;
                int left = 2 * parent + 1;
                int right = 2 * parent + 2;

                if (left < end && nums[left] > nums[largest])
                    largest = left;
                if (right < end && nums[right] > nums[largest])
                    largest = right;

                if (largest == parent) break;

                swap(nums[parent], nums[largest]);
                parent = largest;
            }
        }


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
