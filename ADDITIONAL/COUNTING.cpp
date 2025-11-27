#include <iostream>
using namespace std;

void countingSort(int arr[], int n) {
    int max=arr[0];
    for(int i=1;i<n;i++) if(arr[i]>max) max=arr[i];
    int* count=new int[max+1];
    for(int i=0;i<=max;i++) count[i]=0;
    for(int i=0;i<n;i++) count[arr[i]]++;
    int index=0;
    for(int i=0;i<=max;i++){
        while(count[i]-->0) arr[index++]=i;
    }
    delete[] count;
}

int main() {
    int arr[]={4,2,2,8,3,3,1};
    int n=sizeof(arr)/sizeof(arr[0]);
    countingSort(arr,n);
    for(int i=0;i<n;i++) cout<<arr[i]<<" ";
}
