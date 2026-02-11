#include<stdio.h>
#include<string.h>

//Խնդիր: Ստեղծեք կառուցվածք՝ ներկայացնելու համար կինոնկար՝ վերնագիր, ռեժիսոր, թողարկման տարեթիվ և գնահատական: Գրեք ծրագիր՝ մուտքագրելու և ցուցադրելու կինոնկարների տվյալները:

typedef struct Movie {
    char title[100];
    char director[50];
    int releaseYear;
    float rating;
}Movie;

// Ֆունկցիա՝ կինոնկարների տվյալները մուտքագրելու և ցուցադրելու համար
void inputMovieData(Movie *m);
void displayMovieData(Movie m);

void inputMovieData(Movie *m){
printf("Enter movie title: ");
getchar();
fgets(m->title, sizeof(m->title), stdin);
printf("Enter movie director: ");
fgets(m->director, sizeof(m->director),stdin);
//m->director[strcspn(m->director, "\n")] = '\0';
printf("Enter releaseYear: ");
scanf("%d", &m->releaseYear);
printf("Enter rating:");
scanf("%f", &m->rating);
}

void displayMovieData(Movie m){
printf("Movie title is : %s\n", m.title);
printf("Movie director is : %s\n", m.director);
printf("Movie releaseYear is : %d\n", m.releaseYear);
printf("Movie rating is : %f\n", m.rating);
}


int main(){
int n = 0;
printf("Enter number of movie: \n");
scanf("%d", &n);
Movie m[n];
for(int i = 0; i < n; ++i){
printf("Enter details for movie %d\n", i + 1);
inputMovieData(&m[i]);
}
printf("Display details for movie:\n");
for(int i = 0; i < n; ++i){
printf("\nmovie %d\n", i + 1);
displayMovieData(m[i]);
}
}
