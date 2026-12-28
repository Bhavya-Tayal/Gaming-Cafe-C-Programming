#include<stdio.h>
#include<stdlib.h>
#include<conio.h>

void MainModule();
void billing();
void menu();
int tot, sum, a;
char arr[20];
char c;
int main()
{
    MainModule();
    return 0;
}

void MainModule()
{
    system("cls");
    int food;

    printf("~~~Welcome To Bhavya's Gaming Zone~~~\n\n");
    printf("Enter your Name -- ");
    scanf(" %19[^\n]", arr);
    printf("Select a Gaming Category that you want to play today-- \n\n");
    printf(" -- Trending Gaming Categories Right Now -- \n\n");
    printf(" 1. Action \n\n");
    printf(" 2. Racing \n\n");
    printf(" 3. Sports \n\n");
    printf(" 4. Adventure \n\n");
    printf(" 5. Horror \n\n");
    printf(" -- Click on the number of Gaming Category you want to play -- \n\n");
    c = getch();

    //category 1

    if (c == '1'){
        system("cls");
        printf("---Action---\n\n");
        printf("Genre- Shooting, Combat\n");
        printf("Duration- 2.5 hrs\n");
        printf("Platform Available in - PC\n");
        printf("Choose your ticket\n\n");
        printf("1. Silver -  250/- \n");
        printf("2. Gold -  350/- \n");
        printf("3. Platinum -  500/- \n\n");

        c=getch();
        if  (c == '1'){
            printf("How many Silver Tickets do you want? -- \n\n");
            scanf("%d", &a);
            printf("\n%d tickets will cost you %d\n\n", a, sum=(250*a));
        }
        else if  (c == '2'){
            printf("How many Gold Tickets do you want? -- \n\n");
            scanf("%d", &a);
            printf("\n%d tickets will cost you %d\n\n", a, sum=(350*a));
        }
        else if  (c == '3'){
            printf("How many Platinum Tickets do you want? -- \n\n");
            scanf("%d", &a);
            printf("\n%d tickets will cost you %d\n\n", a, sum=(500*a));
        }
        printf("-----------------------------------------------------\n\n");

        printf("Do you want some delicious snacks \n\n");
        printf("Press 1 for Yes & 2 for No");

        c=getch();

        if (c == '1'){
            menu();
        }
        else{
            printf("Do you want to confirm purchase? press 1 for yes And 2 to cancel and return to main menu\n");
            c=getch();
            if (c == '1'){
                billing();
            }
            else if (c == '2'){
                MainModule();
            }
            else if (c == '3'){
                exit(0);
            }
        }
    }

    //category 2

    else if (c == '2'){
        system("cls");
        printf("---Racing---\n\n");
        printf("Genre- Speed, Arcade\n");
        printf("Duration- 2.5 hrs\n");
        printf("Platforms Available in - PC, Console\n");
        printf("Choose your Platform to play on -- Press 1 for PC & 2 for Console\n\n");
        c=getch();
        if (c == '1')
            printf("PC\n");
        else if (c == '2')
            printf("Console\n");

        printf("Choose your ticket\n\n");
        printf("1. Silver -  250/- \n");
        printf("2. Gold -  350/- \n");
        printf("3. Platinum -  500/- \n\n");

        c=getch();
        if  (c == '1'){
            printf("How many Silver Tickets do you want? -- \n\n");
            scanf("%d", &a);
            printf("\n%d tickets will cost you %d\n\n", a, sum=(250*a));
        }
        else if  (c == '2'){
            printf("How many Gold Tickets do you want? -- \n\n");
            scanf("%d", &a);
            printf("\n%d tickets will cost you %d\n\n", a, sum=(350*a));
        }
        else if  (c == '3'){
            printf("How many Platinum Tickets do you want? -- \n\n");
            scanf("%d", &a);
            printf("\n%d tickets will cost you %d\n\n", a, sum=(500*a));
        }
        printf("-----------------------------------------------------\n\n");

        printf("Do you want some delicious snacks \n\n");
        printf("Press 1 for Yes & 2 for No");

        c=getch();

        if (c == '1'){
            menu();
        }
        else{
            printf("Do you want to confirm purchase? press 1 for yes And 2 to cancel and return to main menu\n");
            c=getch();
            if (c == '1'){
                billing();
            }
            else if (c == '2'){
                MainModule();
            }
            else if (c == '3'){
                exit(0);
            }
        }
    }

    //category 3

    else if (c == '3'){
        system("cls");
        printf("---Sports---\n\n");
        printf("Genre- Football, Cricket\n");
        printf("Duration- 3.5 hrs\n");
        printf("Platforms Available in - PC, Console\n");
        printf("Choose your Platform to play on -- Press 1 for PC & 2 for Console\n\n");

        c=getch();
        if (c == '1')
            printf("PC\n");
        else if (c == '2')
            printf("Console\n");

        printf("Choose your ticket\n\n");
        printf("1. Silver -  250/- \n");
        printf("2. Gold -  350/- \n");
        printf("3. Platinum -  500/- \n\n");

        c=getch();
        if  (c == '1'){
            printf("How many Silver Tickets do you want? -- \n\n");
            scanf("%d", &a);
            printf("\n%d tickets will cost you %d\n\n", a, sum=(250*a));
        }
        else if  (c == '2'){
            printf("How many Gold Tickets do you want? -- \n\n");
            scanf("%d", &a);
            printf("\n%d tickets will cost you %d\n\n", a, sum=(350*a));
        }
        else if  (c == '3'){
            printf("How many Platinum Tickets do you want? -- \n\n");
            scanf("%d", &a);
            printf("\n%d tickets will cost you %d\n\n", a, sum=(500*a));
        }
        printf("-----------------------------------------------------\n\n");

        printf("Do you want some delicious snacks \n\n");
        printf("Press 1 for Yes & 2 for No");

        c=getch();

        if (c == '1'){
            menu();
        }
        else{
            printf("Do you want to confirm purchase? press 1 for yes And 2 to cancel and return to main menu\n");
            c=getch();
            if (c == '1'){
                billing();
            }
            else if (c == '2'){
                MainModule();
            }
            else if (c == '3'){
                exit(0);
            }
        }
    }

    //category 4

    else if (c == '4'){
        system("cls");
        printf("---Adventure---\n\n");
        printf("Genre- Open World, Fantasy\n");
        printf("Duration- 2 hrs\n");
        printf("Platforms Available in - PC, Console\n");
        printf("Choose your Platform to play on -- Press 1 for PC & 2 for Console\n\n");
        c=getch();
        if (c == '1')
            printf("PC");
        if (c == '2')
            printf("Console");

        printf("Choose your ticket\n\n");
        printf("1. Silver -  250/- \n");
        printf("2. Gold -  350/- \n");
        printf("3. Platinum -  500/- \n\n");

        c=getch();
        if  (c == '1'){
            printf("How many Silver Tickets do you want? -- \n\n");
            scanf("%d", &a);
            printf("\n%d tickets will cost you %d\n\n", a, sum=(250*a));
        }
        else if  (c == '2'){
            printf("How many Gold Tickets do you want? -- \n\n");
            scanf("%d", &a);
            printf("\n%d tickets will cost you %d\n\n", a, sum=(350*a));
        }
        else if  (c == '3'){
            printf("How many Platinum Tickets do you want? -- \n\n");
            scanf("%d", &a);
            printf("\n%d tickets will cost you %d\n\n", a, sum=(500*a));
        }
        printf("-----------------------------------------------------\n\n");

        printf("Do you want some delicious snacks \n\n");
        printf("Press 1 for Yes & 2 for No");

        c=getch();

        if (c == '1'){
            menu();
        }
        else{
            printf("Do you want to confirm purchase? press 1 for yes And 2 to cancel and return to main menu\n");
            c=getch();
            if (c == '1'){
                billing();
            }
            else if (c == '2'){
                MainModule();
            }
            else if (c == '3'){
                exit(0);
            }
        }
    }

    //category 5

    else if (c == '5'){
        system("cls");
        printf("---Horror---\n\n");
        printf("Genre- Survival, Thriller\n");
        printf("Duration- 3 hrs\n");
        printf("Platform Available in - PC\n");
        printf("Choose your ticket\n\n");
        printf("1. Silver -  250/- \n");
        printf("2. Gold -  350/- \n");
        printf("3. Platinum -  500/- \n\n");

        c=getch();
        if  (c == '1'){
            printf("How many Silver Tickets do you want? -- \n\n");
            scanf("%d", &a);
            printf("\n%d tickets will cost you %d\n\n", a, sum=(250*a));
        }
        else if  (c == '2'){
            printf("How many Gold Tickets do you want? -- \n\n");
            scanf("%d", &a);
            printf("\n%d tickets will cost you %d\n\n", a, sum=(350*a));
        }
        else if  (c == '3'){
            printf("How many Platinum Tickets do you want? -- \n\n");
            scanf("%d", &a);
            printf("\n%d tickets will cost you %d\n\n", a, sum=(500*a));
        }
        printf("-----------------------------------------------------\n\n");

        printf("Do you want some delicious snacks \n\n");
        printf("Press 1 for Yes & 2 for No");

        c=getch();

        if (c == '1'){
            menu();
        }
        else{
            printf("Do you want to confirm purchase? press 1 for yes And 2 to cancel and return to main menu\n");
            c=getch();
            if (c == '1'){
                billing();
            }
            else if (c == '2'){
                MainModule();
            }
            else if (c == '3'){
                exit(0);
            }
        }
    }
}  // MainModule closed here

void menu()
{
    int food;
    char c;
    system("cls");
    printf("Great! Here are some delicious mouthwatering snacks-- \n\n");
    printf("Enter number of whatever snack you want to eat- \n\n");
    printf("-----------------------------------------------------\n");
    printf("SNo. ");
    printf("Food Items");
    printf("   Price\n");
    printf("-----------------------------------------------------\n");
    printf("1.   Sandwich     150/-\n");
    printf("2.   Burger       250/-\n");
    printf("3.   Pizza        350/-\n");
    printf("4.   Popcorn      150/-\n");
    printf("5.   Mojito       150/-\n");
    printf("6.   Cold Drink   150/-\n");
    printf("7.   Ice Cream    130/-\n");

    printf("Want to purchase press 1 else 2 for billing\n");

    c=getch();
    if (c == '1'){
        printf("Let's purchase click 1 --\n\n");
        c=getch();
        if (c == '1'){
            printf("Want to purchase how many sandwiches? -- \n\n");
            scanf("%d", &food);
            tot=food*150;
            printf("%d Sandwiches will take %d", food, tot);
        }
        else if (c == '2'){
            printf("Want to purchase how many Burgers? -- \n\n");
            scanf("%d", &food);
            tot=food*250;
            printf("%d Burgers will take %d", food, tot);

        }
        else if (c == '3'){
            printf("Want to purchase how many Pizza? -- \n\n");
            scanf("%d", &food);
            tot=food*350;
            printf("%d Pizza will take %d", food, tot);
        }
        else if (c == '4'){
            printf("Want to purchase how many Popcorn? -- \n\n");
            scanf("%d", &food);
            tot=food*150;
            printf("%d Popcorn will take %d", food, tot);
        }
        else if (c == '5'){
            printf("Want to purchase how many Mojito? -- \n\n");
            scanf("%d", &food);
            tot=food*150;
            printf("%d Mojito will take %d", food, tot);
        }
        else if (c == '6'){
            printf("Want to purchase how many Cold Drinks? -- \n\n");
            scanf("%d", &food);
            tot=food*150;
            printf("%d Cold Drinks will take %d", food, tot);
        }
        else if (c == '7'){
            printf("Want to purchase how many Ice Cream? -- \n\n");
            scanf("%d", &food);
            tot=food*130;
            printf("%d Ice Cream will take %d", food, tot);
        }
            printf("\nNow Let's move to Billing click 1\n");
            c=getch();
            if (c == '1'){
                billing();
            }
    }
    else if (c == '2'){
        printf("\nLet's move to billing\n");
        billing();
    }

}

void billing()
{
    int total, disc = 0, studentDisc = 0, t, finalTotal;
    system("cls");

    total=sum+tot;

    printf("\nHey %s you are on the Billing Side now-- \n\n", arr);

    printf("-----------------------------------------------------\n\n");

    printf("Tickets       --- %d\n", a);
    printf("Ticket Amount --- %d\n", sum);
    printf("Food          --- %d\n\n", tot);
    printf("Total         --- %d\n", total);

    printf("-----------------------------------------------------\n\n");

    if(a>5){
        disc=total*15/100;
        printf("\nYou will recieve 15%% discount on purchase of more than 5 tickets--\n");
        printf("Discount --- %d\n", disc);
        printf("You have to pay --- %d\n\n", t=(total-disc));
    }

    finalTotal=total-disc;

    printf("\nAre you a student? press 1 for yes & 2 for no!");

    c=getch();

    if(c=='1'){
        studentDisc=finalTotal*10/100;
        finalTotal=finalTotal-studentDisc;
        printf("\nCongrats! you recieved 10%% discount\n");
        printf("Student Discount --- %d\n", studentDisc);
    }

    printf("\nFinal Amount Payable --- %d\n", finalTotal);

    printf("Purchase Successful!!!...\n");

            printf("Do you want to return to main menu press 1 or to exit click any key\n");
            c=getch();
            if (c == '1'){
                MainModule();
            }
            else if (c == '2'){
                exit(0);
            }
}