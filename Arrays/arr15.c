#include<stdio.h>
//Գրեք ծրագիր, որը ամբողջ թվային զանգվածի բոլոր զույգ էլեմենտները  նույն զանգվածի մեջ՝ կտեղավորի զանգվածի սկզբից, իսկ կենտերը վերջից:


void change(int *arr, int size);



int main()

{

	int arr[10] = {};

	for (int i = 0; i < 10; ++i) {

		scanf("%d", &arr[i]);

	}

	change(&arr[0], 10);

	for (int i = 0; i < 10; ++i) {

		printf("%d ", arr[i]);

	}

}



void change(int *arr, int size)

{

	int start = 0;

	int end = size - 1;

	while (start < end) {

		if (arr[start] % 2 == 0) {

			start++;

		}

		if (arr[end] % 2 == 1) {

			end--;

		}

		if (arr[start] % 2 == 1 && arr[end] % 2 == 0) {

			int tmp = arr[start];

			arr[start] = arr[end];

			arr[end] = tmp;

			start++;

			end--;

		}

	}

}


