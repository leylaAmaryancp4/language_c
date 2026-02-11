#include<stdio.h>
//Գրել ֆունկցիա, որը տրված թվի երկուական համակարգի ներկայացման մեջ կհաշվի 1-երի քանակը։


int countOnes(unsigned int n) {
    int count = 0;
    while (n > 0) {
        count += n & 1; // Ավելացնում ենք 1, եթե ամենաջրին բիթը 1 է։
        n >>= 1;        // Տեղափոխում ենք բիթերը աջ՝ մեկ դիրքով։
    }
    return count;
}

int main() {
    unsigned int number;
    printf("Enter a non-negative number: ");
    scanf("%u", &number);

    int onesCount = countOnes(number);
    printf("The number of 1s in the binary representation of %u is %d\n", number, onesCount);

    return 0;
}
