#include <stdio.h>

#include <stdlib.h>



typedef struct {

    int* ptr;

    int size;

    int capacity;

} vector;



vector constructor() {

    vector obj;

    obj.size = 0;

    obj.capacity = 1;

    obj.ptr = (int*)malloc(obj.capacity * sizeof(int));



    return obj;

}



void push_back(vector* this, int val) {

    // Ավելացնում է էլեմենտ վեկտորի վերջից

    // Ստուգում է եթե size == capacity => resize է անում

    if (this->capacity == this->size) {

        this->capacity *= 2;

        int* tmp = (int*)malloc(this->capacity * sizeof(int));

        for(int i = 0; i < this->size; ++i) {

            tmp[i] = this->ptr[i];

        }

        free(this->ptr);

        this->ptr = tmp;

    }

    this->ptr[this->size] = val;

    ++(this->size);

}



void print_elements(vector* this) {

    for(int i = 0; i < this->size; ++i){

        printf("%d ", this->ptr[i]);

    }

    printf("\n");

}



void insert(vector* this, int val, int pos) {

    if (pos > this->size || pos < 0) return; // ստուգում ենք, 

                                        // որ ճիշտ ինդեքս ենք փոխանցել

    

    push_back(this, val); // ավելացնում ենք էլեմենտ վերջից

    // Ցիկլ պտտվել և վերջին էլեմենտը գցել pos-ի ինդեքսի տակ, 

    // օգտագործելով swap-եր

    for (int i = this->size - 1; i > pos; --i) {

        int tmp = this->ptr[i]; // tmp = a

        this->ptr[i] = this->ptr[i-1]; // a = b

        this->ptr[i-1] = tmp; // b = tmp

    }

}



void change_value(vector* this, int new_value, int pos) {

    if (pos < 0 || pos >= this->size) { 

        return; 

    }

    this->ptr[pos] = new_value;

}



int get_value(vector* this, int pos) {

    return this->ptr[pos];

}



int find_element(vector* this, int val) {

    // եթե val-ը կա vector-ում, ապա վերադարձնել, index-ը

    // հակառակ դեպքում վերադարձնել -1

    for (int i = 0; i < this->size; ++i) {

        if (this->ptr[i] == val) {

            return i;

        }

    }

    return -1;

}



void desctructor(vector* this) {

    this->ptr = NULL;

    this->size = 0;

    this->capacity = 0;

}



int main() {

    vector chlp = constructor();

    push_back(&chlp, 1);

    push_back(&chlp, 2);

    push_back(&chlp, 3);

    push_back(&chlp, 4);

    push_back(&chlp, 5);

    push_back(&chlp, 6);

    insert(&chlp, 10, 3);

    insert(&chlp, -1, 7);

    insert(&chlp, 100, 0);

    change_value(&chlp, 123, 2);

    int a = get_value(&chlp, 4);

    print_elements(&chlp);

    printf("%d\n", find_element(&chlp, 999));

    desctructor(&chlp);

}
