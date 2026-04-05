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
  print("result: %d", a - b);
}

void mul() {
  int a = 0, b = 0;
  print("two numbers to multiply:\n ");
  print("a: ");
  scanf("%d", &a);
  print("b: ");
  scanf("%d", &b);
  print("result: %d", a * b);
}

void div() {
  int a = 0, b = 0;
  print("two numbers to multiply:\n ");
  print("a: ");
  scanf("%d", &a);
  print("b(not 0): ");
  if (b == 0) {
    print("denominator cannot be 0");
    return;
  }
  scanf("%d", &b);
  print("result: %d", a * b);
}