#include <stdio.h>

int main() {
   int choice;
   float n1,n2,result;
   printf("BASIC CALCUTOR\n");

   printf("1.addition\n");
   printf("2.Subtraction\n");
   printf("3.Multiplication\n");
   printf("4.Division\n");

   printf("enter your choice from 1 to 4 :\n");
   scanf("%d",&choice);

   printf("enter first number :\n");
   scanf("%f",&n1);

   printf("enter second number :\n");
   scanf("%f",&n2);

   switch(choice){
    case 1: 
      result=n1+n2;
      printf("%2.f + %2.f = %2.f\n",n1,n2,result);
      break;
    
    case 2:
      result=n1-n2;
      printf("%2.f - %2.f = %2.f\n",n1,n2,result);
      break;
      
    case 3:
      result=n1*n2;
     printf("%2.f *  %2.f = %2.f\n",n1,n2,result);
     break;

    case 4:
     if(n2!=0){
        result=n1/n2;
        printf("%2.f / %2.f = %2.f\n",n1,n2,result);
     }
     else{
        printf("error ! Division by zero is not allowed.\n");
     }
     break;

    default:
      printf("Invalid choic ! please choose between 1 to 4.\n");
    }
    return 0;
   }
