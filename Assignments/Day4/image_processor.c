#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int count_sp(char refer[1000]) {
  int i, count=0;
  for(i=0; i<strlen(refer); i++) 
    if(refer[i]==' ')
      count++;
  return count;
}
void split(char refer[1000]) {
  /*char ch;
  while() {
    ch = refer[i];
    if ch
  }*/
}

int main() {
  FILE *fp;
  char refer[1000];
  fp = fopen("assets/sample_4x4.pgm", "r");
  if(fgets(refer, 1000, fp) != NULL) {
    while(fgets(refer, 1000, fp) != NULL) {
      refer[strlen(refer)] = '\n';
        printf("%s", refer);
    }
  }
  return 0;
}
