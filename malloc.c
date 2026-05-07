#include<stdio.h>
int main(){
    int i,a[4],b[4],c[4];

    printf("Enter the size of first array: ");
        for(i=0; i<4; i=i+1){
        scanf("%d", &a[i]);
    }

    printf("Enter the size of second array: ");
     for(i=0; i<4; i=i+1){
        scanf("%d", &b[i]);
     }

      for(i=0; i<4; i=i+1){
         c[i]=a[i]+b[i];
      }
      printf("Sum");
      for(i=0; i<4; i=i+1){
         printf("%d",c[i]);
      }
}

