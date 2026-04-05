#include <stdio.h>
#include "operation.h"

int main() {
  for (int i = 0; i < 18; i++) printf("=");
  printf("\n");
  printf("Calculator Program\n");
  for (int i = 0; i < 18; i++) printf("=");
  printf("\n");
  printf("1. add\n");
  printf("2. sub\n");
  printf("3. mul\n");
  printf("4. div\n");

  int i;
  printf("select option: ");
  scanf("%d", &i);
  switch(i) {
    case 1:
      add();
      break;
    case 2:
      sub();
      break;
    case 3:
      mul();
      break;
    case 4:
      div();
      break;
    default:
      printf("wrong number..");
  }
  printf("Have a nice day!");
}