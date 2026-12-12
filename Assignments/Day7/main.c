#include <stdio.h>
#include <stdlib.h>
typedef struct node {
  int data;
  struct node* link;
} nd;

nd* start = NULL;
int length = 1;

void display() {
  nd* ptr = start;
  int flag=1;
  do {
    if(ptr->link==NULL)
      flag=0;
    printf("%d\n", (ptr->data));
    ptr = (ptr->link);
  } while(flag!=0);
}

void display_rec(nd* node) {
  printf("%d\n", node->data);
  if(node->link != NULL)
    display_rec(node->link);
}

void create() {
  nd* ptr = (nd*)malloc(sizeof(nd));
  int flag = 1;
  start = ptr;
  do {
    printf("Enter the %dth element >>> ",length);
    scanf("%d", &(ptr->data));
    while(getchar()!='\n');
    printf("Do you wish to continue inserting new nodes?\n");
    printf("Enter \"0\" to stop insertion\n");
    printf("Enter any other key to keep on inserting...\n");
    char ch = getchar();
    while(getchar()!='\n');
    if(ch!='0') {
      (ptr->link) = (nd*)malloc(sizeof(nd));
      ptr = (ptr->link);
      length++;
    }
    else {
      (ptr->link) = NULL;
      flag=0;
      printf("\nLinked List creation completed\n\n");
    }
  } while(flag);
}

void delete(int position) {
  nd* ptr = start;
  if(position<1 || position>length)
    printf("Invalid Indexing\n");
  for(int i=1; i<position-1; i++)
    ptr = ptr->link;
  nd* deleted = ptr->link;
  ptr->link = ptr->link->link;
  free(deleted); length = length-1;
  //printf("%d\n", ptr->data);
}

int search(int data) {
  nd* ptr = start;
  for(int i=1; i<=length; i++) {
    if(ptr->data == data)
      return i;
    ptr = ptr->link;
  }
  return -1;
}

void reverse_linked_list(int inplace) {
  nd* ptr = start;
  int i, arr[length];
  for(i=1; i<=length; i++) {
    arr[i-1] = ptr->data;
    ptr = ptr->link;
  }
  if(inplace == 0) {
    //printing with inplace false, the original memory of linked list is not updated
    for(i=length-1; i>0; i--)
      printf("%d\n", arr[i]); 
    return;
  }
  //now the linked list is getting reversed, by inverse traversing of the array
  ptr = start;
  for(i=1; i<=length; i++) {
    //printf("%d       %d\n",ptr->data, arr[i-1]);
    ptr->data = arr[length-i];
    ptr = ptr->link;
  }
}

int main() {
  create();
  int ch;
  do {
    printf("\n**************** MENU *****************\n");
    printf("Enter 1 for display\n");
    printf("Enter 2 for recursive display\n");
    printf("Enter 3 for deletion w.r.t position\n");
    printf("Enter 4 for searching an element\n");
    printf("Enter 5 for reverse print\n");
    printf("Enter 6 to reverse the linked list\n");
    printf("Enter 0 to exit from the menu\n");
    printf("Enter your choice : ");
    scanf("%d", &ch);
    switch(ch) {
      case 0:
        printf("Exit\n");
        break;
      case 1:
        printf("\n[[OPERATION]] TRADITIONAL DISPLAY\n");
        display();
        break;
      case 2:
        printf("\n[[OPERATION]] RECURSIVE DISPLAY\n");
        display_rec(start);
        break;
      case 3: {
        int pos;
        printf("\n[[OPERATION]] DELETION by position, length = %d\n",length);
        printf("Enter the position of node : ");
        scanf("%d", &pos);
        delete(pos);
        break;
      }
      case 4: {
        int elem, pos;
        printf("\n[[OPERATION]] SEARCHING\n");
        printf("Enter the element to search : ");
        scanf("%d", &elem);
        pos = search(elem);
        if(pos == -1) printf("Element %d is not found\n", elem);
        else printf("Element %d is found at position = %d\n", elem, pos);
        break;
      }
      case 5: 
        printf("\n[[OPERTION]] REVERSE PRINTING\n");
        reverse_linked_list(0);
        printf("Original linked list unchanged :\n");
        display();
        break;
      case 6:
        printf("\n[[OPERATION]] REVERSE ENTIRE LINKED LIST\n");
        reverse_linked_list(1);
        printf("Original linked list is reversed :\n");
        display();
        break;
      default:
        printf("\nKindly enter a valid option from menu!\n");
    }
  } while(ch!=0);
  return 0;
}
