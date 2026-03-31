
#include<stdio.h>

        int fib(){
            int n;
            int a = 0,b = 1;
            int sum = 0;
            
            printf("enter a number : ");
            scanf("%d",& n);
            for (int i = 0;i<n;i++){
                printf("%d",a);
                sum = a+b;
                a = b;
                b = sum;        
            }
            printf("\n");
        }
        int lastDigit_fib(){
            int n;
            int a = 0,b = 1;
            int sum = 0;
            
            printf("enter a number : ");
            scanf("%d",& n);
            for (int i = 0;i<n-1;i++){
                sum = a+b;
                a = b;
                b = sum;        
            }
            printf("the last digit is : %d",a);
            printf("\n");
        }

        int largest_fib(){
            int n;
            int a = 0,b = 1;
            int sum = 0;
            
            printf("enter a number : ");
            scanf("%d",& n);
            for (int i = 0;i<n-1;i++){
                sum = a+b;
                a = b;
                b = sum;
            }
            printf("%d",b);
            printf("\n");
        }
        int factorial( ){
            int n;
            int fact = 1 ;
            printf("enter a number for finding the factorial : ");
            scanf("%d",&n);
            for(int i = n;i>0;i--){
                fact = fact * i;
            }
            printf("%d",fact);
            printf("\n");
        }
        int permutation (){
            int n;
                printf("enter the no. of the word  : ");
                scanf("%d",&n);
                int fact = 1 ;
                for(int i = n;i>0;i--){
                    fact = fact * i;
                }
                printf(" %d",fact);
        }
        int money_ex(){
            int n;
            printf("enter the number : ");
            scanf("%d",&n);
            if(n >10){
                int a = n/10;
                // printf("coin 10 : %d",a);
                if(n %10 !=0){
                    int b = n%10;
                    if(b >5 ){
                        int c = b/5;
                        int e = b%5;  
                        printf("coin 5 : %d\n",c); 
                        printf("coin 1 : %d\n",e);

                    }
                    else if (b <5) {
                    int d = b;
                            printf("coin 1 : %d\n",d);                
                    }   
                }
            printf("coin 10 : %d\n",a);
            }
        }
        int main(){
            char q ;
            printf("Enter if you run the program (Y/N) : ");
            scanf(" %c",&q);
            while(q == 'Y' || q ==  'y'){
                int choose ;
                    printf("1. fibonacci number       2. last digit of fibonacci\n");
                    printf("3. last digit of sum of fibonacci             4. factorial\n");
                    printf("5. no. of ways a word van be scrambled       6. money exchange\n");
                    printf("choose any operation from above : ");
                    scanf("%d",&choose);
                    switch (choose){
                        case 1 :  fib();
                                break;
                        case 2 :  lastDigit_fib();
                                break;
                        case 3 :  largest_fib();
                                break;
                        case 4 :  factorial();
                                break;
                        case 5 : permutation();
                                break;
                        case 6 : money_ex();
                                break;
                    }
                printf("\n");
                printf("Enter if you want to run again : ");
                scanf("  %c",&q);
            }

            return 0 ; 
        }
        


