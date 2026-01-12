#include<stdio.h>
#include<unistd.h>
int main() {
    printf("This demonstrates three forks\n");
    fork();
    fork();
    fork();
    printf("Hello world\n");
    return 0;
}
