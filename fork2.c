#include <stdio.h>
#include <unistd.h>

int main(){
  int pid;
  printf("Main proccess PID: %d\n", getpid());
  pid = fork();
  if (pid != 0) {
    printf("Parent proccess PID: %d\n", (int)getpid());
    printf("The child process ID is %d\n", pid);
  }
  else {
    printf("this is the child process with PID: %d %d\n", pid, getpid());
  }
}
