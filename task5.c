#include<stdio.h>

void analyzedata(int *arr, int length, int *max, int *min, float *avg);

int main(){
    int arr[]={10,20,35,40,5,5,30,20,15};
    int length= sizeof(arr)/sizeof(arr[0]);
    int max,min;
    float avg;
    analyzedata(arr,length,&max,&min,&avg);  
    printf("Maximum = %d\n", max);
    printf("Minimum = %d\n", min);
    printf("Average = %.2f\n", avg);
    return 0;
}

void analyzedata(int *arr, int length, int *max, int *min, float *avg){
    *max = arr[0];
    *min = arr[0];
    int sum = 0;
    for(int i = 0; i < length; i++) {
        if(arr[i] > *max) {
            *max = arr[i];
        }
        if(arr[i] < *min) {
            *min = arr[i];
        }
        sum += arr[i];
    }
    *avg = (float)sum / length;
}