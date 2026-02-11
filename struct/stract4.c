#include<stdio.h>
//Գրքերի հաշվառման համակարգ: Խնդիր: Սահմանեք կառուցվածք՝ գրքի համար՝ ներառելով վերնագիր, 
//heղինակի անունը և գինը: Ստեղծեք ֆունկցիա, որը թույլ կտա մուտքագրել և ցուցադրել մի քանի գրքերի տվյալները:
// Ֆունկցիաներ՝ գրքի տվյալները մուտքագրելու և ցուցադրելու համար
  //void inputBookData(struct Book *b);
 // void displayBookData(struct Book b);

typedef struct Book {
    char title[100];
    char author[100];
    float price;
}Book;

void inputBookData(Book* b){
printf("Print a Books title :  \n");
getchar();
fgets(b->title, 100, stdin);
printf("Print a Books autor: \n");
fgets(b->author, 100, stdin);
printf("Print a books prise: \n");
scanf("%f", &b->price);
}

void displayBookData(Book b){
printf("Books title is %s\n", b.title);
printf("Books autor is %s\n", b.author);
printf("Books price is %lf\n", b.price);
}

int main(){
int n;
printf("Enter number of book\n");
scanf("%d", &n);
Book arr[n];
for(int i = 0; i < n; ++i){
printf("Enter details for book %d:\n", i + 1);
inputBookData(&arr[i]);
}
printf("Display books detail: \n");
for(int i = 0; i < n; ++i){
printf("Book %d details is \n", i + 1);
displayBookData(arr[i]);
}

}





