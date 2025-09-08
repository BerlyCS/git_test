#include <stdio.h>
#include <unistd.h>

int main() {
  int pid, ppid;
  pid = getpid();
  ppid = getppid();
  printf("The proccess ID %d\n", pid);
  printf("The parent proccess ID %d\n", ppid);
  return 0;
}
