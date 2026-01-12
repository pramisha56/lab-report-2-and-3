#include<stdio.h>
#include<unistd.h>
int main() {
    printf("This demonstrates two forks\n");
    fork();
    fork();
    printf("Hello world\n");
    return 0;
}
