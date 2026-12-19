#include<stdio.h>
int main() {
    int day;
    printf("Enter a day of the week (1-7): ");
    scanf("%d", &day);
    if(day == 7) {
        printf("It's Sunday.\n");
    } else {
        printf("It's not Sunday.\n");
    }
    return 0;
}