#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

#define VERY_SMALL 32
#define NOT_SMALL 64

void debug_function(){
    printf("Enter debug function\n");
    fflush(stdout);  // Ensure message is printed before shell
    system("/bin/sh");
}

int bad_code(){
    char small_buffer[VERY_SMALL] = {0};
    int n = read(0, small_buffer, NOT_SMALL);
    printf("Read %d bytes into buffer of size %d\n", n, VERY_SMALL);
    return n;
}

int main(){
    bad_code();
    printf("you're back! Horray!");
    return 0;
}