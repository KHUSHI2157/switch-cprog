/*#include <stdio.h>
int main() {
    int age;
    printf("Enter your age : ");
    scanf("%d",&age);

    switch (age) {
        case 3 :
        printf("The age is 3 ");
        break;
        case 13:
        printf("This is age 13");
        break;
        case 16:
        printf("This is age 16");
        break;

        default :
        printf("Age is not 3,13,16");
            break;
    }
    return 0;
}
#include <stdio.h>
int main() {
    int day;
    printf("Enter the day: ");
    scanf("%d",&day);
    switch (day) {
        case 1:
        printf("Monday");
        break;
        case 2:
        printf("Tuesday");
        break;
        case 3:
        printf("Wednesday");
        break;
        case 4:
        printf("Thursday");
        break;
        case 5:
        printf("Friday");
        break;
        case 6:
        printf("Saturday");
        break;
        default:
        printf("Invalid day");
        break;
    }
    return 0;
}
#include <stdio.h>
int main() {
    int a,b,choice ;
    printf("Enter first number: ");
    scanf("%d",&a);
    printf("Enter second number: ");
    scanf("%d",&b);
    printf("\n 1. Addition \n");
    printf("\n 2. Substraction \n");
    printf("\n 3. Multiply \n");
    printf("\n 4. Divide \n");
    printf("Enter your choice: ");
    scanf("%d",&choice);
    switch (choice) {
        case 1:
        printf("Answer = %d",a+b);
        break;
        case 2:
        printf("Answer =%d",a-b);
        break;
        case 3:
        printf("Answer =%d",a*b);
        break;
        case 4:
        printf("Answer =%d",a/b);
        break;
        default:
        printf("Invalid choice");
        break;
    }
    return 0;
}
#include <stdio.h>
int main() {
    char ch ;
    printf("Enter a alphabet: ");
    scanf("%c",&ch);
    switch(ch) {
   case 'a':
   case 'A':
   case 'e':
   case 'E':

   case 'i':
   case 'I':
   case 'o':
   case 'O':
   case 'u':
   case 'U':
   printf("this is vowel");
   break;
    default: 
    printf("this is consonent");
}
return 0;
}
#include <stdio.h>
int main() {
    int choice ;
    
    printf("\n 1. Chek balance\n");
    printf("\n 2. Deposit money \n");
    printf("\n 3.Withdraw Money\n");
    printf("\n 4. Exit\n");
    printf("Enter your choice: ");
    scanf("%d",&choice);
    switch (choice) {
        case 1:
        printf("Your balance is Rs.5000");
        break;
        case 2:
        printf("your money is successfully deposited");
        break;
        case 3:
        printf("Withdrawel successful");
        break;
        case 4:
        printf("Thankyou for using our ATM");
        break;
        default:
        printf("Invalid choice");
        break;

    }
    return 0;
}*/
