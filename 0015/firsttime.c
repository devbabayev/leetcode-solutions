#include <stdio.h>

int main() {
    int nums[] = {-1,0,1,2,-1,-4};

    int length = sizeof(nums) / sizeof(*nums);

    for (int i = 0; i < length; ++i) {
        for (int j = i + 1; j < length; ++j) {
            for (int k = j + 1; k < length; ++k) {
                if (nums[i] + nums[j] + nums[k] == 0) {
                    printf("[%d, %d, %d]\n", nums[i], nums[j], nums[k]);
                }
            }
        }
    }   
    
    return 0;
}