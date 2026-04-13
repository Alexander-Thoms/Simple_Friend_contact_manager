/*
Alexander Thoms

November 14th 2024
*/

#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct friends
{

    char name[255];
    char email[255];
    char yearsof_friendship[255];
    char phone[255]; // fix for byte issue


}friends[5];

int main(){
    char yesorno;
    int choice;
    int choice2;

    do{
        printf("1: edit your friends\n");
        printf("2: list your friends\n");
        printf("select your choice: ");
        scanf(" %d", &choice);

      switch (choice)
      {
      case 1:
        printf("select a location\n");
        printf("1) %s\n", friends[0].name);
        printf("2) %s\n", friends[1].name);
        printf("3) %s\n", friends[2].name);
        printf("4) %s\n", friends[3].name);
        printf("5) %s\n", friends[4].name);
        scanf(" %d", &choice2);
        if(choice2 == 1){
            printf("selected 1\n");
            printf("choose a name: ");
            scanf(" %s", friends[0].name);
            printf("friend 1 changed to %s\n", friends[0].name);
            printf("email of friend1: ");
            scanf(" %s", friends[0].email);
            printf("friend1 now has %s as a email\n", friends[0].email);
            printf("phone number? of %s\n", friends[0].name);
            scanf(" %s", friends[0].phone);
            printf("%s phone number has been updated to friend 1\n", friends[0].phone);
            printf("How many years have you been friends with %s?\n", friends[0].name);
            scanf(" %s", friends[0].yearsof_friendship);
            printf("friend 1 has been updated!\n");


        }
        if(choice2 == 2){
            printf("selected 2\n");
            printf("choose a name: ");
            scanf(" %s", friends[1].name);
            printf("friend 2 changed to %s\n", friends[1].name);
            printf("email of friend2: ");
            scanf(" %s", friends[1].email);
            printf("friend2 now has %s as a email\n", friends[1].email);
            printf("phone number? of %s\n", friends[1].name);
            scanf(" %s", friends[1].phone);
            printf("%s phone number has been updated to friend 2\n", friends[1].phone);
            printf("How many years have you been friends with %s?\n", friends[1].name);
            scanf(" %s", friends[1].yearsof_friendship);
            printf("friend 2 has been updated!\n");


        }
        if(choice2 == 3){
            printf("selected 3\n");
            printf("choose a name: ");
            scanf(" %s", friends[2].name);
            printf("friend 3 changed to %s\n", friends[2].name);
            printf("email of friend3: ");
            scanf(" %s", friends[2].email);
            printf("friend3 now has %s as a email\n", friends[2].email);
            printf("phone number? of %s\n", friends[2].name);
            scanf(" %s", friends[2].phone);
            printf("%s phone number has been updated to friend 3\n", friends[2].phone);
            printf("How many years have you been friends with %s?\n", friends[2].name);
            scanf(" %s", friends[2].yearsof_friendship);
            printf("friend 3 has been updated!\n");

        }
        if(choice2 == 4){
            printf("selected 4\n");
            printf("choose a name: ");
            scanf(" %s", friends[3].name);
            printf("friend 4 changed to %s\n", friends[3].name);
            printf("email of friend4: ");
            scanf(" %s", friends[3].email);
            printf("friend4 now has %s as a email\n", friends[3].email);
            printf("phone number? of %s\n", friends[3].name);
            scanf(" %s", friends[3].phone);
            printf("%s phone number has been updated to friend 4\n", friends[3].phone);
            printf("How many years have you been friends with %s?\n", friends[3].name);
            scanf(" %s", friends[3].yearsof_friendship);
            printf("friend 4 has been updated!\n");


        }
        if(choice2 == 5){
            printf("selected 5\n");
            printf("choose a name: ");
            scanf(" %s", friends[4].name);
            printf("friend 5 changed to %s\n", friends[4].name);
            printf("email of friend5: ");
            scanf(" %s", friends[4].email);
            printf("friend5 now has %s as a email\n", friends[4].email);
            printf("phone number? of %s\n", friends[4].name);
            scanf(" %s", friends[4].phone);
            printf("%s phone number has been updated to friend 5\n", friends[4].phone);
            printf("How many years have you been friends with %s?\n", friends[4].name);
            scanf(" %s", friends[4].yearsof_friendship);
            printf("friend 5 has been updated!\n");


        }
        break;
    case 2:
    printf("********************************************\n");

    printf("friend 1: %s\n", friends[0].name);
    printf("friend 1 email: %s\n", friends[0].email);
    printf("friend 1 phone: %s\n", friends[0].phone);
    printf("friend 1 years of friendship: %s\n", friends[0].yearsof_friendship);

    printf("friend 2: %s\n", friends[1].name);
    printf("friend 2 email: %s\n", friends[1].email);
    printf("friend 2 phone: %s\n", friends[1].phone);
    printf("friend 2 years of friendship: %s\n", friends[1].yearsof_friendship);

    printf("friend 3: %s\n", friends[2].name);
    printf("friend 3 email: %s\n", friends[2].email);
    printf("friend 3 phone: %s\n", friends[2].phone);
    printf("friend 3 years of friendship: %s\n", friends[2].yearsof_friendship);

    printf("friend 4: %s\n", friends[3].name);
    printf("friend 4 email: %s\n", friends[3].email);
    printf("friend 4 phone: %s\n", friends[3].phone);
    printf("friend 4 years of friendship: %s\n", friends[3].yearsof_friendship);

    printf("friend 5: %s\n", friends[4].name);
    printf("friend 5 email: %s\n", friends[4].email);
    printf("friend 5 phone: %s\n", friends[4].phone);
    printf("friend 5 years of friendship: %s\n", friends[4].yearsof_friendship);
    break;
      
      default:
        break;
      }

    printf("\ndo you want to continue?: ");
    scanf(" %c", &yesorno);
    if (yesorno == 'n')
    {
        printf("goodbye!\n");
        return 0;
    }
    

} while (yesorno == 'y');
 return 0;
   

}
