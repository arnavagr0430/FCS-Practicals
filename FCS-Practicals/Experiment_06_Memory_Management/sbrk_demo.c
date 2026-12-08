#include <stdio.h>
#include <unistd.h>
int main() {

    void *ptr1, *ptr2,*ptr3;

    ptr1 = sbrk(0);
    printf("Current Break: %d\n", ptr1);

    ptr2=sbrk(4096);
printf("Current Break: %p\n", ptr2);

    ptr3 = sbrk(0);
    printf("After Allocation, new break: %d\n", ptr3);
    printf("Bytes allocated%d",ptr3-ptr1);
}
