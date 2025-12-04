#include <stdio.h>

int main(){
    int arr[] = {3,1,2,10,1};
    int sum=0;

    for (int i=0; i< sizeof(arr)/sizeof(arr[0]); i++){
        sum=sum+arr[i];
        printf("%d ",sum);
    }

}

