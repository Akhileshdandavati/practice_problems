#include<stdio.h>
#include<stdlib.h>
#include"array.h"
int main(){

    int n , i;
    int m , mi,sot,x,src ;
    int *A;
    float avg;

    printf("Enter the length of array\n");
    if (scanf("%d",&n) != 1 || n <= 0){
        fprintf(stderr, "Invalid array length\n");
        return 1;
    }

    A = (int*)malloc(n* sizeof(int));
    if(!A){
        perror("Failed to allocate memory");
        return 1;
    }

    printf("Enter the elements of Array\n");
    for(i=0;i<n;i++){
        if(scanf("%d",&A[i]) != 1){
            fprintf(stderr, "Invalid input\n");
            free(A);
            return 1;
        }
    }

    m=max(A,n);
    printf("The max value of an array is %d\n",m);

    mi=min(A,n);
    printf("The Min value of an aray is %d\n",mi);

    sot = sort(A,n);
    printf("The ascending order of array is:");
    for(i=0;i<n;i++)
    printf("%d \t",A[i]);
    printf("\n");

    avg = average(A,n);
    printf("The average of an array is %.2f\n",avg);

    printf("Enter the Number to be counted \n");
    scanf("%d",&x);
    src = count(A,n,x);
    printf("The number of times the %d is repearting : %d times \n",x, src);
    free(A);
}

int max(int A[], int k){
  int t,i;
	t=A[0];
	for(i=1;i<k;i++)
        {
		if(A[i]>t)
			t=A[i];
    }
    return t ;
}


int min(int A[] , int k){
    int t,i;
    t=A[0];
	for(i=1;i<k;i++)
        {
		if(A[i]<t)
			t=A[i];
    }
    return t ;
}


int sort(int A[],int k){
 int i, j, temp;
 for(i=0;i< k-1;i++)
 {
  for(j=i+1;j< k;j++)
  {
   if(A[i]>A[j])
   {
    temp = A[i];
    A[i] = A[j];
    A[j] = temp;
   }
  }
 }
 return 0;
}

float average(int A[],int k){
 int i;
 float avg , sum = 0.0;
 for(i=0;i< k;i++)
  sum = sum + A[i];
  avg = sum/k;
 return avg;
}

int count(int A[] , int k , int key){
    int count = 0;
    int i;
    for(i = 0; i < k; i++)  
    {  
        if(A[i] == key)  
        {   
          count++;  
        }  
    } 
    return count;
}