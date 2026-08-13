#include<stdio.h>
#define MAX 20

void matrix(int a[MAX][MAX],int r,int c){
    int i,j;
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&a[i][j]);
        }
    }
}

void display(int a[MAX][MAX],int r,int c){
    int i,j;
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d \t",a[i][j]);
        }
        printf("\n");
    }
}

void add(int a[MAX][MAX],int b[MAX][MAX],int r,int c){
    int result[MAX][MAX];
    int i,j;

    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            result[i][j]=a[i][j]+b[i][j];
        }
    }

    printf("\n addition of two matrice :\n");
    display(result,r,c);
}

void multiply(int a[MAX][MAX],int b[MAX][MAX],int r1,int c1,int c2){
    int result[MAX][MAX];
    int i,j,k;

    for(i=0;i<r1;i++){
        for(j=0;j<c2;j++){
            result[i][j]=0;
            for(k=0;k<c1;k++){
                result[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    printf("\n multipication of two matrice is :\n");
    display(result,r1,c2);
}

void transpose(int a[MAX][MAX],int r,int c){
    int trans[MAX][MAX];
    int i,j;

    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            trans[j][i]=a[i][j];
        }
    }
    printf("\n Transpose of matrice :\n");
    display(trans,c,r);
}

int main(){
    int a[MAX][MAX],b[MAX][MAX];
    int r1,c1,r2,c2;
    int choice;

    printf("enter number of rows and columns for first matrix:\n ");
    scanf("%d %d",&r1,&c1);
    printf("enter elements of first matrix :\n");
    matrix(a,r1,c1);
    printf("\n enter number of rows and columns of second matrix:\n");
    scanf("%d %d",&r2,&c2);
    printf("enter elements of second matrix :\n");
    matrix(b,r2,c2);

    printf("Matrix A is :\n");
    display(a,r1,c1);
    printf("\n Matrix B is :\n");
    display(b,r2,c2);

    printf("\n 1.Addition\n");
    printf("2.Multiplication \n");
    printf("3.Transpose\n");
    printf("\n Enter your choice : \n");
    scanf("%d",&choice);

    switch(choice){
        case 1:
            if(r1==r2 && c1==c2)
                add(a,b,r1,c1);
            else 
                printf("Addition is not possible, as order of both matrix is not same\n");
            break;
        case 2:
            if(c1==r2)
                multiply(a,b,r1,c1,c2);
            else 
                printf("Multipication is not possible , cause number of columns of matrix A is not equal to number of rows of matrix B\n");
            break;
        case 3:{
           int t;

           printf("\n which matrix do you want to transpose ??\n");
           printf("1.First matrix (A)\n");
           printf("2.Second matrix (B)\n");
           printf("3.Both A,B\n");
           printf("\n choose and enter your choice :");
           scanf("%d",&t);

           if(t==1){
            transpose(a,r1,c1);
           }else if(t==2){
            transpose(b,r2,c2);
           }else if(t==3){
              transpose(a,r1,c1);
              transpose(b,r2,c2);
           }else{
            printf("Invalid choice\n");
           }
           break;
        }
        default:
            printf("Invalid choice select in 1,2,3 :\n");
    }
    return 0;
}