#include <stdio.h>

int main(){
    printf("Aryan Singh\n");
    int year;
    printf("Enter Year: ");
    scanf("%d", &year);

    if (year % 4 == 0){
        if (year % 100 == 0){
            if (year % 400 == 0){
                printf("%d is a leap year (366 Days)\n", year);
            }
            else{
                printf("%d is not a leap year (365 days)\n", year);
            }
        }
        else{

            printf("%d is a leap year (366 Days)\n", year);
        }
    }
    else{
        printf("%d is not a leap year (365 days)\n", year);
    }
    return 0;
}
