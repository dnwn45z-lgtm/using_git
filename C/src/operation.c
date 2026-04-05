#include <stdio.h>
#include "operation.h"

void add() {
  int a = 0, b = 0;
  printf("two numbers to add:\n");
  printf("a: ");
  scanf("%d", &a);
  printf("b: ");
  scanf("%d", &b);
  printf("result: %d\n", a + b);
}

void sub() {
  int a = 0, b = 0;
  printf("two numbers to subtract:\n");
  printf("a: ");
  scanf("%d", &a);
  printf("b: ");
  scanf("%d", &b);
  printf("result: %d\n", a - b);
}

void mul() {
  int a = 0, b = 0;
  printf("two numbers to multiply:\n");
  printf("a: ");
  scanf("%d", &a);
  printf("b: ");
  scanf("%d", &b);
  printf("result: %d\n", a * b);
}

void div() {
  int a = 0, b = 0;
  printf("two numbers to multiply:\n");
  printf("a: ");
  scanf("%d", &a);
  printf("b(not 0): ");
  if (b == 0) {
    printf("denominator cannot be 0\n");
    return;
  }
  scanf("%d", &b);
  printf("result: %d\n", a * b);
}