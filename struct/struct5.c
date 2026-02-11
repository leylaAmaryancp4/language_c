#include<stdio.h>
//Խնդիր: Ստեղծեք կառուցվածք՝ ներկայացնելու համար բանկային հաշիվ՝ հաշվի համարը, հաշվի տիրոջ անունը և մնացորդը: Տեղադրեք ֆունկցիաներ՝ մուտքագրելու, դուրս բերելու և հաշվի տվյալները ցուցադրելու համար:
// Ֆունկցիաներ՝ բանկային հաշվի մուտքագրման, դուրսբերման և տվյալները ցուցադրելու համար
/*void deposit(struct BankAccount *account, float amount);
void withdraw(struct BankAccount *account, float amount);
void displayAccount(struct BankAccount account);*/


typedef struct{
       int accountNumber;
       char holderName[50];
       float balance;
   }BankAccount;

void deposit( BankAccount *account, float amount){
if(amount > 0){
account->balance += amount;
printf("Deposit successful! New balance: %.2f\n", account->balance);
}else{
printf("Invalid deposit amount!\n");
}
}
void withdraw(BankAccount* account, float amount){
if(amount > 0 && amount <= account->balance){
account->balance -= amount;
printf("Withdraw successful! New balance: %.2f\n", account->balance);
}else if(amount > account-> balance){
printf("Insufficient funds!\n");//anbavarar mijocner:
}else{
printf("Invalid withdrawal amount!\n");
}
}


void displayAccount(BankAccount dis){
printf("Accont Number: %d\n", dis.accountNumber);
printf("Holder Nume: %s\n", dis.holderName);
printf("Balance: %.2f\n", dis.balance);
}

int main(){
BankAccount account;
printf("Enter account number:\n");
scanf("%d", &account.accountNumber);
getchar();
printf("Enter holder name:\n");
fgets(account.holderName, 50, stdin);
printf("Enter balance:\n");
scanf("%f", &account.balance);

int choice;
float amount;

do{
printf("\nMenu:\n");
printf("1. Deposit\n");
printf("2. Withdraw\n");
printf("3. Display Account Details\n");
printf("4. Exit\n");
printf("Enter your choice: ");
scanf("%d", &choice);

switch(choice){
case 1:
printf("Enter amount to deposit: ");
scanf("%f", &amount);
deposit(&account, amount);
break;
case 2:
printf("Enter amount to withdraw: ");
scanf("%f", &amount);
withdraw(&account, amount);
break;
case 3:
displayAccount(account);
break;
case 4:
printf("Exit program, Goodbye!\n");
break;
default:
printf("Invalid choice! Please try again.\n");
}
}
while(choice != 4);

}
