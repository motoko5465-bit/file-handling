#include <stdio.h>
#include <string.h>
#include "functions.h"

void showData(){
    FILE *fp;
    char name[50];

    fp= fopen("students.text","r");

    if(fp == NULL){
      printf("No data found.\n");
      return;
    }
    printf("---Student Information---\n");

    while (fscanf(fp, "%s", name)!=EOF)
    {
        printf("%s\n", name);
    }
    fclose(fp);
}
void inputData(){
    FILE *fp;
    char name[50];
    char choice;
    fp = fopen("students.text","a");

    if (fp == NULL)
    {
        printf("error opening file\n");
        return;
    }
    do 
    {
        printf("Enter name:");
        scanf("%s", name);

        fprintf(fp, "%s\n", name);

        printf("Do you want to add more? (Y/N): ");
        scanf(" %c",&choice);
    }while (choice == 'Y' | choice == 'y');
    fclose(fp);
    printf("Save Student Info!\n");
}
void editData(){
    FILE *fp, *temp;
    char name[50], newNAME[50];
    int found = 0;
    fp = fopen("students.text", "r");
    temp = fopen("temp.txt", "w");

    if (fp == NULL)
    {
      printf("No data found.\n");
      return;
    }
    printf("Enter name to edit: ");
    scanf("%s",name);
    while (fscanf(fp, "%s", newNAME) !=EOF)
    {
      if (strcmp(name,newNAME) == 0)
      {
        printf("Enter new name:");
        scanf("%s",newNAME);
        fprintf(temp,"%s\n",newNAME);
        found = 1;
    } else{
        fprintf(temp,"%s\n",newNAME);
        }
    }
    fclose(fp);
    fclose(temp);

    remove("students.txt");
    rename("temp.txt", "students.txt");

    if (found)
    {
       printf("Student info Updated!");
    }else
    printf("Name not found!!\n");
    
}
void deleteData(){
    FILE *fp, *temp;
    char name[50], target[50];
    int found = 0;

    fp = fopen("students.txt", "r");
    temp = fopen("temp.txt", "w");

    if (fp == NULL)
    {
      printf("No data found.\n");
      return;
    }

    printf("Enter name to delete:");
    scanf("%s",target);

    while (fscanf(fp, "%s", name) != EOF)
    {
      if (strcmp(name,target) != 0)
      {
        
        fprintf(temp,"%s\n",name);
        } else{
            found = 1;
        }

    }
    fclose(fp);
    fclose(temp);

    remove("students.txt");
    rename("temp.txt", "students.txt");

    if (found)
    {
       printf("Student info Deleted!");
    }else
    printf("Name not found!!\n");

}