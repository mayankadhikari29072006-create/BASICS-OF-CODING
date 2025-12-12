#include <stdio.h>
//Function to take input in array
void inputArray(int arr[],int n){
printf("Enter %d elements:\n",n);
for(int i=0;i<n;i++){
scanf("%d",&arr[i]);

}
}
//Function to find pairs whose sum=k
int findPairs(int arr[],int n,int k){
int count=0;
printf("\nPairs whose sum is %d:\n",k);
for(int i=0;i<n;i++){
for(int j=i+1;j<n;j++){
if(arr[i]+arr[j]==k){
printf("\nPairs (%d,%d) at indices (%d,%d)\n",arr[i],arr[j],i,j);
count++;
}
}
}return count;
}

int main(){
int n,k;
// Input array size
printf("Enter size of array:");
scanf("%d",&n);
int arr[n];
//Input elements
inputArray(arr,n);//Function call to input array
//Input target sum
printf("Enter value of k: ");
scanf("%d",&k);
//Find pairs
int count=findPairs(arr,n,k);//Function call to find pairs
//Print total count
printf("Total pairs with sum %d=%d",k,count);
return 0;
}