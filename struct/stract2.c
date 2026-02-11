#include<stdio.h>
#include<math.h>
//Խնդիր: Սահմանեք կառուցվածք՝ ներկայացնելու համար 2D տարածությունում մի կետ՝ x և y կոորդինատներով: Գրեք ֆունկցիա, որը հաշվում է երկու կետերի միջև հեռավորությունը:
// Ֆունկցիա՝ երկու կետերի միջև հեռավորությունը հաշվելու համար
// float calculateDistance(struct Point p1, struct Point p2);

typedef struct Point {
    int x;
    int y;
} Point;

float calculateDistance(Point p1, Point p2){
return sqrt(pow(p2.x - p1.x, 2) + pow(p2.y - p1.y, 2)); //pow(..., 2) — բարձրացնում է քառակուսի://d=(x2​−x1​)2+(y2​−y1​)2

//sqrt(...) — քառակուսային արմատն է հաշվում:
}
int main(){
Point p1 = {3,4};
Point p2 = {7,1};
float distance = calculateDistance(p1, p2);

printf("Distance  is %.2f\n", distance);
}


