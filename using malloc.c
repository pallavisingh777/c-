#include<stdio.h>
#include<stdlib.h>
int main(){
    int n,i,*a,*b,*c;

    printf("Enter the size: ");
    scanf("%d",&n);

    a=(int*)malloc(n*sizeof(int));
    b=(int*)malloc(n*sizeof(int));
    c=(int*)malloc(n*sizeof(int));

     printf("Enter the size of first array: ");
        for(i=0; i<n; i=i+1){
        scanf("%d", (a+i));
    }

    printf("Enter the size of second array: ");
     for(i=0; i<n; i++){
        scanf("%d",(b+i));
     }

      for(i=0; i<n; i++){
         *(c+i)=*(a+i)+*(b+i);
      }
      printf("Sum");
      for(i=0; i<n; i++){
         printf("%d",*(c+i));
      }
      //memory free
      free(a);
      free(b);
      free(c);

}
