#include <stdio.h>
#include <stdlib.h>

int erase(int* ptr, int size);

int main() {
  int size;
  int temp_size;
  scanf("%d", &size);
  int* ptr = (int*)malloc(sizeof(int) * size);

  for (int i = 0; i < size; i++) {
    ptr[i] = i + 1;
  }

  temp_size = size;
  while (temp_size != 1) {
    temp_size = erase(ptr, temp_size);
  }

  printf("%d", ptr[0]);

  free(ptr);

  return 0;
}

int erase(int* ptr, int size) {
  for (int i = 0; i < size; i++) {
    if (i % 2 != 0) {
      ptr[i / 2] = ptr[i];
    }
  }

  return (size / 2);
}