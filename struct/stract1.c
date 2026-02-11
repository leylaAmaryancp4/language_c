#include<stdio.h>
#include<stdlib.h>
//Խնդիր: Սահմանեք կառուցվածք՝ ներկայացնելու համար ամսաթիվ՝ բաղկացած օրից, ամսից և տարվանից: Գրեք ծրագիր, որը հաշվում է երկու ամսաթվերի միջև օրը:
/*Օրինակ:
struct Date {
    int day;
    int month;
    int year;
};

// Ֆունկցիա՝ երկու ամսաթվերի միջև տարբերությունը հաշվարկելու համար
int dateDifference(struct Date d1, struct Date d2);*/

typedef struct Date{
int day;
int month;
int year;
}Date;

long days_diff(Date d1, Date d2){
int months[12] = {31, 28, 31, 30,31, 30, 31,31, 30, 31, 30, 31};

//d1 ամսաթվի ներկայացում օրերի տեսքով
long d1_repr = (d1.year - 1) * 365;// Տարիները դարձնում ենք օրեր
for(int i = 0; i < d1.month - 1; ++i){// Ամիսների օրերը գումարում ենք
d1_repr += months[i];

}
d1_repr += d1.day;// Օրը գումարում ենք

//d2 ամսաթվի ներկայացում օրերի տեսքով
long d2_repr = (d2.year - 1) * 365;
for(int i = 0; i < d2.month - 1; ++i){
d2_repr += months[i];
}
d2_repr += d2.day;
return labs(d2_repr - d1_repr);//labs funkcia e vor ete tiv bacasakan e  veradarcnum e drakan:

}

int main(){
Date d1 = {12,8, 2012};
Date d2 = {12, 8, 2013};
printf("%lu", days_diff(d1, d2));
}


/*#include <stdio.h>
#include <stdlib.h>

// Նահանջ տարի ստուգելու ֆունկցիա
bool is_leap_year(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

// Օրերի տարբերության հաշվարկի ֆունկցիա
long days_diff(Date d1, Date d2) {
    // Ամիսների օրերի քանակը, նորմալ տարվա համար
    int months[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    // d1 ամսաթվի ներկայացում օրերի տեսքով
    long d1_repr = (d1.year - 1) * 365;
    for (int i = 0; i < d1.month - 1; ++i) {
        d1_repr += months[i];
    }
    d1_repr += d1.day;

    // Նահանջ տարիների օրերի ավելացում d1 համար
    for (int i = 1; i < d1.year; ++i) {
        if (is_leap_year(i)) {
            d1_repr += 1;
        }
    }
    if (is_leap_year(d1.year) && d1.month > 2) {
        d1_repr += 1; // Եթե d1-ը նահանջ տարվա մեջ է և անցել է փետրվարը
    }

    // d2 ամսաթվի ներկայացում օրերի տեսքով
    long d2_repr = (d2.year - 1) * 365;
    for (int i = 0; i < d2.month - 1; ++i) {
        d2_repr += months[i];
    }
    d2_repr += d2.day;

    // Նահանջ տարիների օրերի ավելացում d2 համար
    for (int i = 1; i < d2.year; ++i) {
        if (is_leap_year(i)) {
            d2_repr += 1;
        }
    }
    if (is_leap_year(d2.year) && d2.month > 2) {
        d2_repr += 1; // Եթե d2-ը նահանջ տարվա մեջ է և անցել է փետրվարը
    }

    // Օրերի տարբերության հաշվարկ
    return labs(d2_repr - d1_repr);
}

int main() {
    Date d1 = {12, 8, 2012}; // Առաջին ամսաթիվ (օր, ամիս, տարի)
    Date d2 = {12, 8, 2013}; // Երկրորդ ամսաթիվ
    printf("%lu", days_diff(d1, d2)); // Տպում ենք օրերի տարբերությունը
    return 0;
}*/
