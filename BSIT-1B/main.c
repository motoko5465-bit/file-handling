#include <stdio.h>
#include "functions.h"

int main(){
    int option;
    printf("---Student Portal---\n");
    printf("1.Read Student Info\n");
    printf("2.Create Student Info\n");
    printf("3.Update Student Info\n");
    printf("4.Delete Student Info\n");
    printf("5.Exit program\n");
    printf("Choose option(1-5):\n");
    scanf("%d",&option);

    switch (option)
    {
    case 1:
            showData();
            break;

    case 2:
          inputData();
          break;

    case 3:
         editData();
         break;

    case 4:
         deleteData();
         break;
              
    default:
       printf("Invalid option...\n");


    }

    return 0;
}