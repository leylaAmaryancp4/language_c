#include<stdio.h>
#include<math.h>
//n թվանշան ունեցող բնական թիվը կոչվում է Արմսթրոնգի թիվ, եթե նրա թվանշանների n աստիճանների գումարը հավասար է այդ թվին (օրինակ՝ 153=1^3 +5^3 +3^3 ): 
//Ներմուծել թիվ, արտածել YES եթե այն հանդիսանում է Արմսթրոնգի թիվ, և NO հակառակ դեպքում։


// Ֆունկցիա՝ ստուգելու, արդյոք թիվը Արմսթրոնգի թիվ է
int isArmstrong(int number) {
    int originalNumber = number;
    int sum = 0;

    // Գտնում ենք թվանշանների քանակը
    int n = 0;
    while (number > 0) {
        number /= 10;
        n++;
    }

    number = originalNumber; // Վերականգնում ենք սկզբնական թիվը

    // Հաշվում ենք թվանշանների n-րդ աստիճանների գումարը
    while (number > 0) {
        int digit = number % 10;      // Վերջին թվանշանը
        sum += pow(digit, n);         // n-րդ աստիճանը ավելացնել
        number /= 10;                // Ջնջել վերջին թվանշանը
    }

    // Համեմատում ենք գումարը սկզբնական թվի հետ
    return sum == originalNumber;
}

int main() {
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    if (isArmstrong(number)) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }

    return 0;
}
