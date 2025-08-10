/*
Prelim Project
John Paul Cambiado
September 12, 2023
*/

#include <stdio.h>
#include <conio.h>

int main () {
    int firstNum = 0;
    int secondNum = 0;

    printf("Enter the first number:");
    scanf("%d", &firstNum);
    printf("Enter the second number:");
    scanf("%d", &secondNum);
    int theSum = firstNum + secondNum;
    printf("%d + %d = %d\n", firstNum, secondNum, theSum);
    int theDif = firstNum - secondNum;
    printf("%d - %d = %d\n", firstNum, secondNum, theDif);
    int thePro = firstNum * secondNum;
    printf("%d * %d = %d\n", firstNum, secondNum, thePro);
    int theQuo = firstNum / secondNum;
    printf("%d / %d = %d\n", firstNum, secondNum, theQuo);

    firstNum = 0;
    if(firstNum == 0){
            printf("The number is equal.");
        }else if(firstNum <= 0){
            printf("The number is less than");
        }else if(firstNum >= 0){
            printf("The number is grater than");
        }

        getch ();
        return 0;
 
      
}