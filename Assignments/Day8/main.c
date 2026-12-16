#include <stdio.h>
#include <stdlib.h>
typedef struct node {
  struct node* prev;
  int data;
  struct node* next;
} nd;

nd *start = NULL, *end = NULL;

int length=0;

void create(int data) { 
  nd* ptr = (nd*) malloc(sizeof(nd));
  length++;
  ptr->prev = NULL; 
  ptr->next = NULL;
  ptr->data = data;
  start = ptr;
  end = ptr;
  printf(">>> Successfully created a linked list\n");
}
void insert(int data){ 
  nd *ptr = start;
  while(ptr->next!=NULL) 
    ptr = ptr->next;
  ptr->next = (nd*)malloc(sizeof(nd));
  ptr->next->prev = ptr;
  ptr->next->next = NULL;
  ptr = ptr->next;
  ptr->data = data;
  length++;
  end = ptr;
  printf(">>> INSERTION WAS SUCCESSFUL\n");
}
void display() { 
  nd* ptr = start;
  if(length==0) {
    printf("Blank Linked List, please insert some elements before displaying\n");
    return;
  }
  if(length==1) {
    printf("%d\n", ptr->data);
    return;
  }
  printf("Forward Printing : ");
  while(ptr->next!=NULL) { 
    printf("%d, ",ptr->data);
    ptr=ptr->next;
  }; printf("%d.\n",ptr->data);
  printf("Backward Printing : ");
  while(ptr->prev!=NULL) {
    printf("%d, ", ptr->data);
    ptr=ptr->prev;
  }; printf("%d.\n",ptr->data);
}
void display_rec(nd* node, int fwd){
  //printf("*********** RECURSIVE DISPLAY ***********");
  if(fwd) {
    if(node->next == NULL)
      printf("%d.\n",node->data);
    else {
      printf("%d, ",node->data);
      display_rec(node->next, 1);
    }
  }
  else {
    if(node->prev == NULL)
      printf("%d.\n", node->data);
    else {
      
      printf("%d, ", node->data);
      display_rec(node->prev, 0);
    }
  }
}
void delete(int position) {
  int i; nd* ptr = start;
  if(position < 1 || position > length) {
    printf("Invalid Position, Deletion Not Possible");
    return;
  }
  for(i=1; i<position; i++)
    ptr = ptr->next;
  if(ptr->prev==NULL && ptr->next!=NULL) {
    ptr->next->prev = NULL;
    free(ptr);
    start = ptr->next;
    length--;
    //display();
  }
  else if(ptr->prev!=NULL && ptr->next==NULL) {
    ptr->prev->next = NULL;
    free(ptr);
    length--;
    //display();
  }
  else if(ptr->prev==NULL && ptr->next==NULL) {
    free(ptr);
    length--;
    //display();
  }
  else {
    ptr->prev->next = ptr->next;
    ptr->next->prev = ptr->prev;
    free(ptr);
    length--;
    //display();
  }
  printf(">>> DELETION WAS SUCCESSFUL\n");
}
int search(int data) { 
  //printf("****************** SEARCHING *****************\n");
  int i = 1; nd* ptr = start;
  while(ptr->next!=NULL) {
    if(ptr->data == data)
      return i;
    i++;
    ptr = ptr->next;
  }
  printf(">>> Search results are ready\n");
  return (ptr->data==data)?i:-1;
}
void reverse_inplace() { 
  //printf("************ REVERSE INPLACE ************\n");
  int i, arr[length];
  nd* ptr = start;
  for(i=1; i<=length; i++) {
    arr[length-i] = ptr->data;
    ptr = ptr->next;
  }
  ptr = start;
  for(i=1; i<=length; i++) {
    ptr->data = arr[i-1];
    ptr = ptr->next;
  }
  printf(">>> LINKED LIST WAS REVERSED\n");
}
int main() {
  int data, flag;
  printf("******* CREATING A SINGLE NODE LINKED LIST ********\n");
  printf("Enter the data : ");
  scanf("%d", &data);
  create(data);
  do {
    printf("**************** MENU ****************\n");
    printf("Enter \'1\' for Insertion\n");
    printf("Enter \'2\' for Display\n");
    printf("Enter \'3\' for Recursive Display\n");
    printf("Enter \'4\' for Deletetion w.r.t a certain position\n");
    printf("Enter \'5\' for Searching a certain data\n");
    printf("Enter \'6\' for Reversing the Linked List\n");
    printf("Enter \'0\' for exit\n");
    printf("Enter your choice : "); scanf("%d", &flag);
    switch(flag) {
      case 0: 
        printf("Successfully Exit\n");
        break;
      case 1: { 
        printf("*************** INSERTION *****************\n");
        printf("Enter the data : ");
        scanf("%d", &data);
        insert(data);
        break;
      }
      case 2: {  
        printf("**************** DISPLAY *****************\n");
        display();
        break;
      }
      case 3: {  
        printf("************* RECURSIVE DISPLAY **************\n");
        printf("Forward Printing : "); display_rec(start, 1);
        printf("Backward Printing : "); display_rec(end, 0);
        break;
      }
      case 4: {  
        printf("************* DELETION ***************\n");
        int pos;
        printf("Enter the position for deletion : ");
        scanf("%d", &pos);
        delete(pos);
        break;
      }
      case 5: {  
        printf("*********** SEARCHING **************\n");
        int pos;
        printf("Enter the data to be searched : ");
        scanf("%d", &data);
        pos = search(data);
        if(pos == -1) printf("The data \'%d\' is absent in the linked list\n",data);
        else printf("The data \'%d\' is present at position %d\n",data, pos);
        break;
      }
      case 6: {  
        printf("************ REVERSE INPLACE **************\n");
        reverse_inplace();
        break;
      }
      default:  
        printf("Invalid Option Selected !!!!\n");
    }
    printf("\n\n");
  } while(flag);
  return 0;
}

