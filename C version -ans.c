#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
void heapify(int* nums, int n, int i) {
    while (1) {
        int largest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < n && nums[left] > nums[largest])
            largest = left;

        if (right < n && nums[right] > nums[largest])
            largest = right;

        if (largest == i)
            break;

        int tmp = nums[i];
        nums[i] = nums[largest];
        nums[largest] = tmp;

        i = largest;
    }
}
int* sortArray(int* nums, int numsSize, int* returnSize) {

    // ==================================================
    // TODO:
    // 在這裡完成排序
    // 條件：
    // 1. 不可使用任何內建排序函式
    // 2. 時間複雜度需 O(n log n)
    // 3. 空間複雜度盡可能小
    // ==================================================
        // 建立 Max Heap
    for (int i = numsSize / 2 - 1; i >= 0; --i) {
        heapify(nums, numsSize, i);
    }

    // 依序取出最大元素
    for (int end = numsSize - 1; end > 0; --end) {
        int tmp = nums[0];
        nums[0] = nums[end];
        nums[end] = tmp;

        heapify(nums, end, 0);
    }


    *returnSize = numsSize;
    return nums;   // 目前為錯誤答案，請學生自行完成
}


// 以下請勿更動
int parseInput(char* line, int* nums) {
    int count = 0;
    int num = 0;
    int negative = 0;
    int inNumber = 0;

    for (int i = 0; line[i] != '\0'; i++) {

        if (line[i] == '-') {
            negative = 1;
        }
        else if (isdigit(line[i])) {
            num = num * 10 + (line[i] - '0');
            inNumber = 1;
        }
        else {
            if (inNumber) {
                if (negative) num = -num;
                nums[count++] = num;
                num = 0;
                negative = 0;
                inNumber = 0;
            }
        }
    }

    return count;
}

void printArray(int* nums, int size) {
    printf("[");
    for (int i = 0; i < size; i++) {
        printf("%d", nums[i]);
        if (i != size - 1)
            printf(",");
    }
    printf("]\n");
}

int main() {

    char line[100000];

    while (1) {

        printf("\n請輸入 (例如: nums = [5,2,3,1])，Ctrl+C 結束:\n");

        if (fgets(line, sizeof(line), stdin) == NULL)
            break;

        int nums[50000];
        int size = parseInput(line, nums);

        int returnSize = 0;

        int* result = sortArray(nums, size, &returnSize);

        printf("Output: ");
        printArray(result, returnSize);
    }

    return 0;
}