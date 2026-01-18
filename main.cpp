#include <stdio.h>
#include <stdlib.h>

using namespace std;

int main() {
  float a, b;
  float x;

  /* PRINT THE MESSAGE TO ENTER a */
  printf("Enter the value of a: ");
  scanf("%f", &a);

  /* PRINT THE MESSAGE TO ENTER b */
  printf("Enter the value of b: ");
  scanf("%f", &b);

  if (a != 0) {
    x = -b / a;
    /* PRINT THE MESSAGE TO SHOW THE SOLUTION */
    printf("the solution is x = %f\n", x);
  } else {
    if (b == 0) {
      /* PRINT THE MESSAGE FOR INDETERMINATE EQUATION */
      printf("Indeterminate equation (admits infinite solutions)\n");
    } else {
      /* PRINT MESSAGE FOR IMPOSSIBLE EQUATION */
      printf("Impossible equation (without solutions)\n");
    }
  }
}
