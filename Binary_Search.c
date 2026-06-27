#include <stdio.h>
int Binary_Search(int a[],int low,int high,int x){
    int i =0;
    if(high == low){
        if(x == a[i]){
            return i;
        }
        else return 0;
    }
    else{
        int mid = (low+high)/2;
        if(x==a[mid])
            return mid;
        else if(x<a[mid])
            return Binary_Search(a,mid-1,high,x);
        else
            return Binary_Search(a,mid+1,high,x);
    }
}
int main(){
    int n,x,a[100];
    printf("enter the number of elements");
    printf("enter the elements");
    scanf("%d",&n);
    printf("enter the elements in sorted order:\n");
    for(int i =0;i<n;i++){
        scanf("%d",&a[i]);
    }
    printf("enter the element to search:");
    scanf("%d",&x);
    int result =Binary_Search(a,0,n-1,x);
    if (result == -1)
        printf("element not found");
    else
        printf("element found at index %d",result);
    return 0;
}
