#include <stdio.h>
#include <unistd.h>

int main() {
  printf("Fork demo\n");
  printf("DIFF\n");
  fork();
  printf("Hi! Everyone\n");
  int pid = getpid();
  printf("PID: %d\n", getpid());
}
