#include <stdio.h>
#include "operation.h"

void add() {
  int a = 0, b = 0;
  print("two numbers to add:\n ");
  print("a: ");
  scanf("%d", &a);
  print("b: ");
  scanf("%d", &b);
  print("result: %d", a + b);
}

void sub() {
  int a = 0, b = 0;
  print("two numbers to subtract:\n ");
  print("a: ");
  scanf("%d", &a);
  print("b: ");
  scanf("%d", &b);
  print("result: %d", a + b);
}