#include <stdio.h>
int main(){
    int nums[] = {4,3,2,1};
    int len=sizeof(nums)/sizeof(nums[0]);

    for (int i=0; i<sizeof(nums)/sizeof(nums[0]); i++){
        if (nums[i]%2 == 0){
            nums[i]=0;
        }else{
            nums[i]=1;
        }
    }

    
    for (int k = 0; k < len; k++) {
        for (int j = k+1; j < len; j++) {
            if (nums[k] > nums[j]) {   
                int temp = nums[k];
                nums[k] = nums[j];
                nums[j] = temp;
            }
        }
    }

     for (int i = 0; i < len; i++) {
        printf("%d ", nums[i]);
    }
}
