#include<stdio.h>
void merge(int a[],int low,int mid,int high){
    int b[100];
    int h= low;
    int i=low;
    int j = mid+1;
    while(h<= mid && j<=high){
            if(a[h]<=a[j]){
                b[i]=a[h];
                h++;
            }
            else{
                b[i]=a[j];
                j++;
            }
            i++;
    }
    if(h>mid){
        for(int k =j;k<=high;k++){
            b[i]=a[k];
            i++;
        }
    }
    else{
        for(int k=h;k<=mid;k++){
            b[i] = a[k];
            i++;
        }
    }
    for(int k =low ;k<=high;k++){
        a[k] = b[k];
    }
}
void merge_sort(int a[],int low,int high){
    if(low<high){
        int mid =(low+high)/2;
        merge_sort(a,low,mid);
        merge_sort(a,mid+1,high);
        merge(a,low,mid,high);
    }
}
int main(){
    int n,i;
    printf("enter the number of elements");
    scanf("%d",&n);
    int a[n];
    printf("enter the array elemnts\n");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    merge_sort(a,0,n-1);
    printf("the sorted array:\n");
    for(i=0;i<n;i++){
        printf("%d ",a[i]);
    }
    return 0;
}

