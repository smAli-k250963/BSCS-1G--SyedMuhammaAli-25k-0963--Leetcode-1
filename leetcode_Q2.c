#include <stdio.h>
int main(){
    int n=4;
    int k=1;
    int arr[]={1,2,3,4,4,3,2,1};
    int dupl[8]={0};

    for (int i=0; i<n; i++){
        dupl[i+i]=arr[i];
    }

    for (int j=(n); j<2*n; j++){
        dupl[k]=arr[j];
        k+=2;
    }

    for (int l =0; l<2*n; l++){
        printf("%d ",dupl[l]); 
    }

    
}