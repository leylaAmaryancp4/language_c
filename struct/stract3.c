#include<stdio.h>
#include<stdlib.h>
//Իրականացնել ծրագիր, որը թույլ կտա մուտքագրել ուսանողների անուններ և քննության գնահատականներ։
// Դուրս բերել և էկրանին տպել բոլոր այն ուսանողների անունները, ովքեր հաղթահարել են քննության անցողիկ 85 միավորի շեմը։
typedef struct Student{
char name[10];
int grade;
}Student;

int main(){
int students_count = 0;
printf("Enter students count:");
scanf("%d", &students_count);

Student*students_array = (Student*)malloc( students_count * sizeof(Student));
for(int i = 0; i < students_count; ++i){
printf("Enter students name\n");
scanf("%s", students_array[i].name);
printf("Print students grade: \n");
scanf("%d",&students_array[i].grade);
}

for(int i = 0; i < students_count; ++i){
if(students_array[i].grade >= 85){
printf("%s passed the exam", students_array[i].name);
}
}
free(students_array);
students_array = NULL;
}
