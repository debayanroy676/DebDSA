#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct gendata(char name[50], int age, int avg) {
  struct Data {
    char name[50];
    int age;
    int avg;
  };
  Data.name = name;
  Data.name[strlen(Data.name)-1] = '\0';
  Data.age = age;
  Data.avg = avg;
  return Data;
}
int main() {
  FILE *fp;
  int choice;
  do {
    printf("******************  MENU *******************\n");
    printf("Enter 1 for Adding a student details\n");
    printf("Enter 2 for Updating a particular student's details\n");
    printf("Enter 3 for Deleting a particular student's details\n");
    printf("Enter 4 for Exit\n");
    printf("Enter your choice : ");
    choice = scanf("%d", &choice);
    while(getchar()!='\n');
    fp = fopen("filename.txt", "a+");
    fprintf("Name\t\tAge\t\tAverage");
    switch(choice){
      case 1:{
        char name[50];
        int age, avg;
        printf("Enter the name of Student : ");
        fgets(name, 50, stdin);
        printf("Enter the age of student : ");
        scanf("%d", &age);
        printf("Enter the average marks : ");
        scanf("%d", &avg);
        fprintf(fp, "%s\t\t%d\t\t%d",name,age,avg);
        break;
      }
      case 2:{
        break;
      }
      case 3:{
        break;
      }
      case 4:{
        print("Successfully Exit!\n");
        break;
      }
      default:{
        printf("Invalid Input\n");
      }
    }
  }while(choice!=4);
  return 0;
}
