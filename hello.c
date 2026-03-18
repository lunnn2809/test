#include<stdio.h>
void in_mang(int n , int a[]){
    for(int i=0 ; i<n ; i++){
        printf("%d\t",a[i]);
    }
}
int main(){
    int n;
    printf("nhap so luong :");
    scanf("%d",&n);
    int a[n];
    for(int i=0 ; i<n ; i++){
        printf("Nhap phan tu %d la :",i);
        scanf("%d",&a[i]);
    }
    in_mang(n,a);
    int b;
    printf("Nhap so muon them :");
    scanf("%d",&b);
    int c;
    printf("Nhap vi tri them :");
    scanf("%d",&c);
    n=n+1;
    int d=n;
    for(int i=n-1 ; i>c ; i--){
        a[d--]=a[i];
    }
    a[c-1]=b;
    in_mang(n,a);
    int e;
    printf("Nhap so muon xoa :");
    scanf("%d",&e);
    for(int i=0 ; i<n ; i++){
        if(a[i]==e){
            for(int j=i ; j<n ; j++){
                a[j]=a[j+1];
            }
            n=n-1;
        }
    }
    in_mang(n,a);
}