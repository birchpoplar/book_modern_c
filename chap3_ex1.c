#include <stdio.h>
#include <stdlib.h>

int main(int argc, char* argv[argc+1]) {
  double A[5] = {
      [0] = 9.0,
      [1] = 5.4,
      [2] = 0.0007,
      [3] = 3.E+10,
  };

  for (size_t i = 0; i < 5; ++i) {
    if (i) {
      printf("element %zu is %g, \tits square is %g\n", i, A[i], A[i]*A[i]);
    }
  }

  return EXIT_SUCCESS;
}
