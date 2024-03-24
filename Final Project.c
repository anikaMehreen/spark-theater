#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>


void LoginUser();
void NowShowing();
void Upcoming();
void MovieDetails();
void BuyTickets();
void SeatPlan();
void SeatNum();
void ConfirmTicket();
void LoginManager();
void Manager();
void Manager_NowShowing();
void Manager_Upcoming();
void Manager_MovieDetails();
void StoreMovie();
void SearchMovie();
void ReservedSeats();
void Exit();


//These are The Global variable which we can use in any of the functions
int col[4], seat, price1=0, price2=0;
char row[4];

//This is a Global file pointer,programmer can access this file pointer from any of these functions
FILE *fp;

//This is a structure consisting of different Data_Type
struct Movie
{
    char title[50];
    char category[10];
    char actor[50];
    char genre[50];
    char release[20];
    char language[20];
    char schedule[20];
    char movieCode[20];
};


//when someone enter the project as a user , this page will show to him/her and ask for going to any features or exit
void LoginUser()
{
    system("cls");
    char choice;

    printf("                                               Logged in As User Successfully!\n\n");
    printf("         [ A ]  Now Showing\t       [ B ] Upcoming\t        [ C ] Movie Details\t        [ D ] Buy Tickets\t        [ E ] Exit");
    printf("\n\nPress A for Now Showing\nPress B for Upcoming\nPress C for Movie Details\nPress D for Buy Tickets\nPress E for Exit\n\n");
    while(1)
    {
         printf("\n                                                      Enter Your Choice :  ");
         fflush(stdin);
         scanf(" %c",&choice);

        if (choice == 'a' || choice == 'A')
        {
            system("cls");
            NowShowing();
            break;
        }
        else if (choice == 'b' || choice == 'B')
        {
            system("cls");
            Upcoming();
            break;
        }
        else if (choice == 'c' || choice == 'C')
        {
            system("cls");
            MovieDetails();
            break;
        }
        else if(choice == 'd' || choice == 'D')
        {
            system("cls");
            BuyTickets();
            break;
        }
        else if(choice=='e' || choice=='E')
        {
            Exit();
            break;
        }

        else
        {
            printf("                                            Invalid choice. Please Try Again! Thank You!\n");
        }
    }
}


//Showing The Now Showing Movies and ask for going somewhere else or exit
void NowShowing()
{
    system("cls");
    printf("\n");
    printf("\n");

    printf("                                                                    ======================= \n");
    printf("                                                                    |                     | \n");
    printf("                                                                    |     Now Showing     | \n");
    printf("                                                                    |                     | \n");
    printf("                                                                    ======================= \n");

    printf("\n");
    printf("\n");

    printf("                     -----------------------  -----------------------  -----------------------  -----------------------  -----------------------\n");
    printf("                     |                     |  |                      | |                     |  |                     |  |                     |\n");
    printf("                     |                     |  |                      | |                     |  |                     |  |                     |\n");
    printf("                     |     Guardians Of    |  |        Pathaan       | |        Jinn         |  |    Evil Dead Rise   |  |      The Super      |\n");
    printf("                     |      The Galaxy     |  |                      | |                     |  |                     |  |      Mario Bros     |\n");
    printf("                     |                     |  |                      | |                     |  |                     |  |                     |\n");
    printf("                     |                     |  |                      | |                     |  |                     |  |                     |\n");
    printf("                     -----------------------  -----------------------  -----------------------  -----------------------  -----------------------\n");

    printf("\n");
    printf("\n");

    printf("   1. Guardians Of The Galaxy\n");
    printf("   2. Pathaan\n");
    printf("   3. Jinn\n");
    printf("   4. Evil Dead Rise\n");
    printf("   5. The Super Mario Bros\n");

    printf("\n");
    printf("\n");

    printf("                                 Where Do You Want To Go  :   Press 1 for Exit\n");
    printf("                                                              Press 2 for Upcoming Movies\n");
    printf("                                                              Press 3 for Buy Tickets\n");
    printf("                                                              Press 4 for Movie Details\n\n");

    int choice;
    while(1)
    {
        printf("\n                                                              Enter Your Choice : ");
        fflush(stdin);
        scanf("%d",&choice);
        if(choice==1)
        {
            system("cls");
            Exit();
            break;
        }
        else if(choice==2)
        {
            system("cls");
            Upcoming();
            break;
        }
        else if(choice==3)
        {
            system("cls");
            BuyTickets();
            break;
        }
        else if(choice==4)
        {
            system("cls");
            MovieDetails();
            break;
        }
        else
        {
            printf("\n                                            Invalid Choice. Please Check Your Option Again. Thank You!\n");
        }
    }
}


//Showing The Upcoming Movies and ask for going somewhere else or exit
void Upcoming()
{
    printf("\n");
    printf("                                                                    ======================= \n");
    printf("                                                                    |                     | \n");
    printf("                                                                    |       Upcoming      | \n");
    printf("                                                                    |                     | \n");
    printf("                                                                    ======================= \n");
    printf("\n");
    printf("\n");
    printf("                     -----------------------  -----------------------  -----------------------  -----------------------  -----------------------\n");
    printf("                     |                     |  |                      | |                     |  |                     |  |                     |\n");
    printf("                     |                     |  |                      | |                     |  |                     |  |                     |\n");
    printf("                     |       Haunted       |  |        Fast X        | |      The Flash      |  |      Elemental      |  |      The Little     |\n");
    printf("                     |       Mansion       |  |                      | |                     |  |                     |  |        Mermaid      |\n");
    printf("                     |                     |  |                      | |                     |  |                     |  |                     |\n");
    printf("                     |                     |  |                      | |                     |  |                     |  |                     |\n");
    printf("                     -----------------------  -----------------------  -----------------------  -----------------------  -----------------------\n");
    printf("\n");
    printf("\n");
    printf("   1. Haunted Mansion\n");
    printf("   2. Fast X\n");
    printf("   3. The Flash\n");
    printf("   4. Elemental\n");
    printf("   5. The Little Mermaid\n");
    printf("\n\n");
    printf("                                 Where Do You Want to Go  :   Press 1 for Now Showing Movies\n");
    printf("                                                              Press 2 for Movie Details\n");
    printf("                                                              Press 3 Buy Tickets\n");
    printf("                                                              Press 4 Exit\n\n");

    int choice;
    while(1)
    {
        printf("\n                                                              Enter Your Choice : ");
        fflush(stdin);
        scanf("%d",&choice);
        if(choice==1)
        {
            system("cls");
            NowShowing();
            break;
        }
        else if(choice==2)
        {
            system("cls");
            MovieDetails();
            break;
        }
        else if(choice==3)
        {
            system("cls");
            BuyTickets();
            break;
        }
        else if(choice==4)
        {
            Exit();
            break;
        }
        else
        {
            printf("\n                                            Invalid Choice. Please Check Your Option Again. Thank You!\n");
        }
    }
}


//Showing The Movie Details,user have to recognise the movie code and ask for going somewhere else including Movie Details or exit
void MovieDetails()
{
    system("cls");
    int serial,choice;
    printf("\n");
    printf("\n");

    printf("                                                     =================================== \n");
    printf("                                                     |                                 | \n");
    printf("                                                     |          Movie Details          | \n");
    printf("                                                     |                                 | \n");
    printf("                                                     =================================== \n");

    printf("\n");
    printf("\n");

    printf("                                               Select Movie Serial To watch The Movie Details\n\n");
    printf("   1. Guardians Of the Galaxy\n");
    printf("   2. Pathaan\n");
    printf("   3. Jinn\n");
    printf("   4. Evil Dead Rise\n");
    printf("   5. The Super Mario Bros.\n\n");

    struct Movie movie[4];

    strcpy(movie[0].title , "GUARDIANS OF THE GALAXY VOLUME 3");
    strcpy(movie[0].category , "3D");
    strcpy(movie[0].actor , "Chris Pratt");
    strcpy(movie[0].genre , "Action,Adventure,Comedy");
    strcpy(movie[0].release , "05-05-2023");
    strcpy(movie[0].language , "English");
    strcpy(movie[0].schedule , "11.00 am   4.00 pm");
    strcpy(movie[0].movieCode , "1110      1400");

    strcpy(movie[1].title , "PATHAAN");
    strcpy(movie[1].category , "3D");
    strcpy(movie[1].actor , "Shah Rukh Khan, Deepika Padukone");
    strcpy(movie[1].genre , "Action,Adventure,Comedy");
    strcpy(movie[1].release , "12-05-2023");
    strcpy(movie[1].language , "Hindi");
    strcpy(movie[1].schedule , "10.40 am   3.00 pm");
    strcpy(movie[1].movieCode , "2104      2300");

    strcpy(movie[2].title , "JINN");
    strcpy(movie[2].category , "2D");
    strcpy(movie[2].actor , "Arabian Cast");
    strcpy(movie[2].genre , "Fantasy,Thriller");
    strcpy(movie[2].release , "19-05-2023");
    strcpy(movie[2].language , "Arabic");
    strcpy(movie[2].schedule , "9.30 am   1.30 pm");
    strcpy(movie[2].movieCode , "0830      1300");

    strcpy(movie[3].title , "EVIL DEAD RISE");
    strcpy(movie[3].category , "3D");
    strcpy(movie[3].actor , "Alyssa Sutherland, Lily Sullivan");
    strcpy(movie[3].genre , "Horror,Thriller");
    strcpy(movie[3].release , "26-05-2023");
    strcpy(movie[3].language , "English");
    strcpy(movie[3].schedule , "12.30 pm   6.30 pm");
    strcpy(movie[3].movieCode , "1230      1830");

    strcpy(movie[4].title , "THE SUPER MARIO BROS");
    strcpy(movie[4].category , "3D");
    strcpy(movie[4].actor , "Chris Pratt, Anya Taylor-Joy");
    strcpy(movie[4].genre , "Adventure,Animation,Comedy");
    strcpy(movie[4].release , "02-06-2023");
    strcpy(movie[4].language , "English");
    strcpy(movie[4].schedule , "11.30 am   4.45 pm");
    strcpy(movie[4].movieCode , "1130      1645");

    while (1)
    {
        printf("Enter The Serial Number: ");
        fflush(stdin);
        scanf("%d", &serial);

        if (serial >= 1 && serial <= 5)
        {
            system("cls");
            printf("\n");

            printf("   Title      : %s\n", movie[serial - 1].title);
            printf("   Category   : %s\n", movie[serial - 1].category);
            printf("   Actor      : %s\n", movie[serial - 1].actor);
            printf("   Genre      : %s\n", movie[serial - 1].genre);
            printf("   Release    : %s\n", movie[serial - 1].release);
            printf("   Language   : %s\n", movie[serial - 1].language);
            printf("   Schedule   : %s\n", movie[serial - 1].schedule);
            printf("   Movie Code : %s\n", movie[serial - 1].movieCode);

            printf("\n");

            printf("Do You Want to Stay Here or:\n");
            printf("   Press 1 for Movie Details\n");
            printf("   Press 2 for Now Showing Movies\n");
            printf("   Press 3 Buy Tickets\n");
            printf("   Press 4 Upcoming Movies\n");
            printf("   Press 5 Exit\n\n");

            while (1)
            {
                printf("Enter Your Choice: ");
                fflush(stdin);
                scanf("%d", &choice);

                if (choice == 1)
                {
                    MovieDetails();
                    break;
                }
                else if (choice == 2)
                {
                    NowShowing();
                    break;
                }
                else if (choice == 3)
                {
                    BuyTickets();
                    break;
                }
                else if (choice == 4)
                {
                    Upcoming();
                    break;
                }
                else if (choice == 5)
                {
                    Exit();
                    break;
                }
                else
                {
                    printf("\nInvalid Choice! Please Enter a Valid Choice. Thank you!\n\n");
                }
            }
            break;
        }
        else
        {
            printf("\nInvalid Serial! Please Check Your Serial No. Thank you!\n\n");
        }
    }
}


//Here User can see the current movies and ask for if he/she wants to confirm his/her tickets or wants go back to any other features
void BuyTickets()
{
    system("cls");
    int which;
    printf("\n");
    printf("\n");

    printf("                                                           =================================== \n");
    printf("                                                           |                                 | \n");
    printf("                                                           |        Buy Tickets Online       | \n");
    printf("                                                           |                                 | \n");
    printf("                                                           =================================== \n");

    printf("\n\n");
    printf("");
    printf("                     -----------------------  ------------------------ -----------------------  -----------------------  -----------------------\n");
    printf("                     |                     |  |                      | |                     |  |                     |  |                     |\n");
    printf("                     |                     |  |                      | |                     |  |                     |  |                     |\n");
    printf("                     |     Guardians Of    |  |        Pathaan       | |        Jinn         |  |    Evil Dead Rise   |  |      The Super      |\n");
    printf("                     |      The Galaxy     |  |                      | |                     |  |                     |  |      Mario Bros     |\n");
    printf("                     |                     |  |                      | |                     |  |                     |  |                     |\n");
    printf("                     |                     |  |                      | |                     |  |                     |  |                     |\n");
    printf("                     -----------------------  ------------------------ -----------------------  ----------------------   -----------------------\n");
    printf("\n\n\n");
    printf("MOVIE CODE AND TIME :   1110  - 11.00am         2104  - 10.40am          3040  - 4.00pm           4120  - 12.00pm         5500  - 5.00pm\n");
    printf("                        1400  -  4.00pm         2300  -  3.00pm          3072  - 7.20pm           4020  -  2.00pm         5080  - 8.00pm\n\n");

    printf("      Do You Want To Purchase Your Ticket?    Press 1.\n");
    printf("or,   Want To Go To Upcoming?                 Press 2\n");
    printf("or,   Want To Go To Now Showing?              Press 3\n");
    printf("or,   Want To Go To Movie Details?            Press 4\n");
    printf("or,   Want To Go To Exit?                     Press 5\n");

    while(1)
    {
        printf("                                                               Enter Your Choice : ");
        fflush(stdin);
        scanf("%d",&which);
        if(which==1)
        {
            ConfirmTicket();
            break;
        }
        else if(which==2)
        {
            system("cls");
            Upcoming();
            break;
        }
        else if(which==3)
        {
            system("cls");
            NowShowing();
            break;
        }
        else if(which==4)
        {
            system("cls");
            MovieDetails();
            break;
        }
        else if(which==5)
        {
            system("cls");
            Exit();
            break;
        }
        else
        {
            printf("                                                  InValid Choice.Please Check Your Option Again.Thank You!\n");
        }
    }
}


//Seat plan of the movie theater using for loop consisting of 5 rows(A-E) and 10 columns(1-10)
//from (A-C), it is regular (350 Tk) seats in front of the screen and from (D-E), it's premium (450 Tk) seats in the back of the theater.
void SeatPlan()
{
    char c='A';
    int i,j;
    printf("                                              ");
    for(i=1;i<=10;i++)
    {
        printf("   %d  ",i);

    }
    printf("\n");
    printf("                                           -------------------------------------------------------------------\n");
    for(i=1;i<=5;i++)
    {
        printf("                                        %c  |",c);
        for(j=1;j<=10;j++)
        {
            printf("     *");
        }
        printf("     |\n");
        c++;
    }
    printf("                                           -------------------------------------------------------------------\n");
    printf("\n");
}


//here User will select their seats(row&column)+The price will be counted as well basis of the row(premium/regular) which stored in the global variable,using Recursion
void SeatNum(char r[],int c[],int seat,int i)
{
    if(seat==0)
        return;
    while(1)
    {
        printf("   Enter Your seat %d Row    : ",i+1);
        fflush(stdin);
        scanf("%c",&r[i]);

        if((r[i]>='A' && r[i]<='C')||(r[i]>='a' && r[i]<='c'))
        {
            row[i]=toupper(r[i]);
            price1=price1+350;
            break;
        }
        else if((r[i]>='D' && r[i]<='E')||(r[i]>='d' && r[i]<='e'))
        {
            row[i]=toupper(r[i]);
            price2=price2+450;
            break;
        }
        else
        {
            printf("   Please Check Your Row Number Again. Thank You!\n");
        }
    }
    while(1)
    {
       printf("   Enter Your seat %d Column : ",i+1);
       fflush(stdin);
       scanf("%d",&c[i]);

       if(c[i]>=1 && c[i]<=10)
       {
           col[i]=c[i];
           break;
       }
       else
       {
           printf("   Please Check Your Column Number Again. Thank You!\n");
       }
    }
    printf("\n");
    SeatNum(r,c,seat-1,i+1);
}


//when user select this function,it will ask the movie code,seat number and user details .also,it will save the user details in (Project.txt)file
void ConfirmTicket()
{
    system("cls");
    int code,i=0,c[4];
    char r[4],name[20];
    long phone;

    while(1)
    {
        printf("   Enter Your Movie Code :   ");
        fflush(stdin);
        scanf("%d",&code);
        if(code==1110)
        {
            system("cls");
            printf("   Show Name            : GUARDIANS OF THE GALAXY\n");
            printf("   Movie Time           : 11.00am  Friday\n");
            printf("   Regular Ticket Price : 350 Tk (A-C)\n");
            printf("   Premium Ticket Price : 450 3Tk (D-E)\n\n");
            SeatPlan();

            printf("\n\n");
            printf("   NOTE : You Cannot Purchase More Than 4 Seats.\n\n");

            while(1)
            {
                printf("   Enter How Many Seats You Want To Purchase :  ");
                fflush(stdin);
                scanf("%d",&seat);
                printf("\n");

                if(seat>=1 && seat<=4)
                {
                    SeatNum(r,c,seat,i);

                    system("cls");

                    fp=fopen("Project.txt","w");

                    printf("\n\n.........................Confirm Your Ticket.......................\n\n ");
                    printf("  Enter You Name        :  ");
                    fprintf(fp,"Name                :  ");
                    fflush(stdin);
                    gets(name);
                    fprintf(fp,"%s\n",name);
                    printf("   Enter Phone Number    :  ");
                    fprintf(fp,"Phone Number        :  0");
                    scanf("%d",&phone);
                    fprintf(fp,"%d\n",phone);
                    printf("   Show Name             :  GUARDIANS OF THE GALAXY\n");
                    fprintf(fp,"Show Name           :  GUARDIANS OF THE GALAXY\n");
                    printf("   Category              :  3D\n");
                    fprintf(fp,"Category            :  3D\n");
                    printf("   Actor                 :  Chris Pratt\n");
                    fprintf(fp,"Actor               :  Chris Pratt\n");
                    printf("   Genre                 :  Action,Adventure,Comedy\n");
                    fprintf(fp,"Genre               :  Action,Adventure,Comedy\n");
                    printf("   Release               :  05-05-2023\n");
                    fprintf(fp,"Release             :  05-05-2023\n");
                    printf("   Language              :  English\n");
                    fprintf(fp,"Language            :  English\n");
                    printf("   Movie Code            :  1110  \n");
                    fprintf(fp,"Movie Code          :  1110  \n");
                    printf("   Movie Time            : 11.00am  Friday\n");
                    fprintf(fp,"Movie Time          :  11.00am  Friday\n");
                    printf("   Seat Number           :  ");
                    fprintf(fp,"Seat Number         :  ");
                    for(i=0;i<seat;i++)
                    {
                        printf("%c%d  ",row[i],col[i]);
                        fprintf(fp,"%c%d  ",row[i],col[i]);
                    }
                    printf("\n   Amount                :  %d Tk\n",price1+price2);
                    fprintf(fp,"\nAmount              :  %d Tk\n",price1+price2);
                    fprintf(fp,"Payment             :  Bkash\n\n");
                    printf(".......................Payment Done By Bkash......................\n\n");

                    fclose(fp);


                    break;
                }
                else
                {
                    printf("\n   You Cannot Purchase More Than 4 Seats. Please Enter Between 1-4 Again! \n\n");
                }
            }
            break;
        }

        else if(code==1400)
        {
            system("cls");
            printf("   Show Name            : GUARDIANS OF THE GALAXY\n");
            printf("   Movie Time           :  4.00am  Friday\n");
            printf("   Regular Ticket Price : 350 Tk (A-C)\n");
            printf("   Premium Ticket Price : 450 3Tk (D-E)\n\n");
            SeatPlan();

            printf("\n\n");
            printf("   NOTE : You Cannot Purchase More Than 4 Seats.\n\n");

            while(1)
            {
                printf("   Enter How Many Seats You Want To Purchase :  ");
                fflush(stdin);
                scanf("%d",&seat);
                printf("\n");

                if(seat>=1 && seat<=4)
                {
                    SeatNum(r,c,seat,i);

                    system("cls");

                    fp=fopen("Project.txt","w");

                    printf("\n\n.........................Confirm Your Ticket.......................\n\n ");
                    printf("  Enter You Name        :  ");
                    fprintf(fp,"Name                :  ");
                    fflush(stdin);
                    gets(name);
                    fprintf(fp,"%s\n",name);
                    printf("   Enter Phone Number    :  ");
                    fprintf(fp,"Phone Number        :  0");
                    scanf("%d",&phone);
                    fprintf(fp,"%d\n",phone);
                    printf("   Show Name             :  GUARDIANS OF THE GALAXY\n");
                    fprintf(fp,"Show Name           :  GUARDIANS OF THE GALAXY\n");
                    printf("   Category              :  3D\n");
                    fprintf(fp,"Category            :  3D\n");
                    printf("   Actor                 :  Chris Pratt\n");
                    fprintf(fp,"Actor               :  Chris Pratt\n");
                    printf("   Genre                 :  Action,Adventure,Comedy\n");
                    fprintf(fp,"Genre               :  Action,Adventure,Comedy\n");
                    printf("   Release               :  05-05-2023\n");
                    fprintf(fp,"Release             :  05-05-2023\n");
                    printf("   Language              :  English\n");
                    fprintf(fp,"Language            :  English\n");
                    printf("   Movie Code            :  1400  \n");
                    fprintf(fp,"Movie Code          :  1400  \n");
                    printf("   Movie Time            :  4.00pm  Friday\n");
                    fprintf(fp,"Movie Time          :  4.00pm  Friday\n");
                    printf("   Seat Number           :  ");
                    fprintf(fp,"Seat Number         :  ");
                    for(i=0;i<seat;i++)
                    {
                        printf("%c%d  ",row[i],col[i]);
                        fprintf(fp,"%c%d  ",row[i],col[i]);
                    }
                    printf("\n   Amount                :  %d Tk\n\n",price1+price2);
                    fprintf(fp,"\nAmount              :  %d Tk\n",price1+price2);
                    fprintf(fp,"Payment             :  Bkash\n\n");
                    printf(".......................Payment Done By Bkash......................\n\n");

                    fclose(fp);

                    break;
                }
                else
                {
                    printf("\n   You Cannot Purchase More Than 4 Seats. Please Enter Between 1-4 Again! \n\n");
                }
            }

            break;
        }

        else if(code==2104)
        {
            system("cls");
            printf("   Show Name            : PATHAAN\n");
            printf("   Movie Time           : 10.40am  Friday\n");
            printf("   Regular Ticket Price : 350 Tk (A-C)\n");
            printf("   Premium Ticket Price : 450 Tk (D-E)\n\n");
            SeatPlan();

            printf("\n\n");
            printf("   NOTE : You Cannot Purchase More Than 4 Seats.\n\n");

            while(1)
            {
                printf("   Enter How Many Seats You Want To Purchase :  ");
                fflush(stdin);
                scanf("%d",&seat);
                printf("\n");

                if(seat>=1 && seat<=4)
                {
                    SeatNum(r,c,seat,i);

                    system("cls");

                    fp=fopen("Project.txt","w");

                    printf("\n\n.........................Confirm Your Ticket.......................\n\n ");
                    printf("  Enter You Name        :  ");
                    fprintf(fp,"Name                :  ");
                    fflush(stdin);
                    gets(name);
                    fprintf(fp,"%s\n",name);
                    printf("   Enter Phone Number    :  ");
                    fprintf(fp,"Phone Number        :  0");
                    scanf("%d",&phone);
                    fprintf(fp,"%d\n",phone);
                    printf("   Show Name             :  PATHAAN\n");
                    fprintf(fp,"Show Name           :  PATHAAN\n");
                    printf("   Category              :  3D\n");
                    fprintf(fp,"Category            :  3D\n");
                    printf("   Actor                 :  Shahrukh Khan,Deepika Padukone\n");
                    fprintf(fp,"Actor               :  Shahrukh Khan,Deepika Padukone\n");
                    printf("   Genre                 :  Action,Crime\n");
                    fprintf(fp,"Genre               :  Action,Crime\n");
                    printf("   Release               :  05-05-2023\n");
                    fprintf(fp,"Release             :  05-05-2023\n");
                    printf("   Language              :  Hindi\n");
                    fprintf(fp,"Language            :  Hindi\n");
                    printf("   Movie Code            :  2104  \n");
                    fprintf(fp,"Movie Code          :  2104  \n");
                    printf("   Movie Time            :  10.40am  Friday\n");
                    fprintf(fp,"Movie Time          :  10.40am  Friday\n");
                    printf("   Seat Number           :  ");
                    fprintf(fp,"Seat Number         :  ");
                    for(i=0;i<seat;i++)
                    {
                        printf("%c%d  ",row[i],col[i]);
                        fprintf(fp,"%c%d  ",row[i],col[i]);
                    }
                    printf("\n   Amount                :  %d Tk\n\n",price1+price2);
                    fprintf(fp,"\nAmount              :  %d Tk\n",price1+price2);
                    fprintf(fp,"Payment             :  Bkash\n\n");
                    printf(".......................Payment Done By Bkash......................\n\n");

                    fclose(fp);
                    break;
                }
                else
                {
                    printf("\n   You Cannot Purchase More Than 4 Seats. Please Enter Between 1-4 Again! \n\n");
                }
            }
            break;
        }

        else if(code==2300)
        {
            system("cls");
            printf("   Show Name            : PATHAAN\n");
            printf("   Movie Time           :  3.00am  Friday\n");
            printf("   Regular Ticket Price : 350 Tk (A-C)\n");
            printf("   Premium Ticket Price : 450 3Tk (D-E)\n\n");
            SeatPlan();

            printf("\n\n");
            printf("   NOTE : You Cannot Purchase More Than 4 Seats.\n\n");

            while(1)
            {
                printf("   Enter How Many Seats You Want To Purchase :  ");
                fflush(stdin);
                scanf("%d",&seat);
                printf("\n");

                if(seat>=1 && seat<=4)
                {
                    SeatNum(r,c,seat,i);

                    system("cls");

                    fp=fopen("Project.txt","w");

                    printf("\n\n.........................Confirm Your Ticket.......................\n\n ");
                    printf("  Enter You Name        :  ");
                    fprintf(fp,"Name                :  ");
                    fflush(stdin);
                    gets(name);
                    fprintf(fp,"%s\n",name);
                    printf("   Enter Phone Number    :  ");
                    fprintf(fp,"Phone Number        :  0");
                    scanf("%d",&phone);
                    fprintf(fp,"%d\n",phone);
                    printf("   Show Name             :  PATHAAN\n");
                    fprintf(fp,"Show Name           :  PATHAAN\n");
                    printf("   Category              :  3D\n");
                    fprintf(fp,"Category            :  3D\n");
                    printf("   Actor                 :  Shahrukh Khan,Deepika Padukone\n");
                    fprintf(fp,"Actor               :  Shahrukh Khan,Deepika Padukone\n");
                    printf("   Genre                 :  Action,Crime\n");
                    fprintf(fp,"Genre               :  Action,Crime\n");
                    printf("   Release               :  05-05-2023\n");
                    fprintf(fp,"Release             :  05-05-2023\n");
                    printf("   Language              :  Hindi\n");
                    fprintf(fp,"Language            :  Hindi\n");
                    printf("   Movie Code            :  2300  \n");
                    fprintf(fp,"Movie Code          :  2300  \n");
                    printf("   Movie Time            :  3.00pm  Friday\n");
                    fprintf(fp,"Movie Time          :  3.00pm  Friday\n");
                    printf("   Seat Number           :  ");
                    fprintf(fp,"Seat Number         :  ");
                    for(i=0;i<seat;i++)
                    {
                        printf("%c%d  ",row[i],col[i]);
                        fprintf(fp,"%c%d  ",row[i],col[i]);
                    }
                    printf("\n   Amount                :  %d Tk\n\n",price1+price2);
                    fprintf(fp,"\nAmount              :  %d Tk\n",price1+price2);
                    fprintf(fp,"Payment             :  Bkash\n\n");
                    printf(".......................Payment Done By Bkash......................\n\n");

                    fclose(fp);

                    break;
                }
                else
                {
                    printf("\n   You Cannot Purchase More Than 4 Seats. Please Enter Between 1-4 Again! \n\n");
                }
            }
            break;
        }

        else if(code==3040)
        {
            system("cls");
            printf("   Show Name            : JINN\n");
            printf("   Movie Time           : 3.00pm  Friday\n");
            printf("   Regular Ticket Price : 350 Tk (A-C)\n");
            printf("   Premium Ticket Price : 450 3Tk (D-E)\n\n");
            SeatPlan();

            printf("\n\n");
            printf("   NOTE : You Cannot Purchase More Than 4 Seats.\n\n");

            while(1)
            {
                printf("   Enter How Many Seats You Want To Purchase :  ");
                fflush(stdin);
                scanf("%d",&seat);
                printf("\n");

                if(seat>=1 && seat<=4)
                {
                    SeatNum(r,c,seat,i);

                    system("cls");

                    fp=fopen("Project.txt","w");

                    printf("\n\n.........................Confirm Your Ticket.......................\n\n ");
                    printf("  Enter You Name        :  ");
                    fprintf(fp,"Name                :  ");
                    fflush(stdin);
                    gets(name);
                    fprintf(fp,"%s\n",name);
                    printf("   Enter Phone Number    :  ");
                    fprintf(fp,"Phone Number        :  0");
                    scanf("%d",&phone);
                    fprintf(fp,"%d\n",phone);
                    printf("   Show Name             :  JINN\n");
                    fprintf(fp,"Show Name           :  JINN\n");
                    printf("   Category              :  2D\n");
                    fprintf(fp,"Category            :  2D\n");
                    printf("   Actor                 :  Puja,Shajal Rosan\n");
                    fprintf(fp,"Actor               :  Puja,Shajal Rosan\n");
                    printf("   Genre                 :  Horror\n");
                    fprintf(fp,"Genre               :  Horror\n");
                    printf("   Release               :  22-04-2023\n");
                    fprintf(fp,"Release             :  22-04-2023\n");
                    printf("   Language              :  Bangla\n");
                    fprintf(fp,"Language            :  Bangla\n");
                    printf("   Movie Code            :  3040  \n");
                    fprintf(fp,"Movie Code          :  3040  \n");
                    printf("   Movie Time            :  4.00pm  Friday\n");
                    fprintf(fp,"Movie Time          :  4.00pm  Friday\n");
                    printf("   Seat Number           :  ");
                    fprintf(fp,"Seat Number         :  ");
                    for(i=0;i<seat;i++)
                    {
                        printf("%c%d  ",row[i],col[i]);
                        fprintf(fp,"%c%d  ",row[i],col[i]);
                    }
                    printf("\n   Amount                :  %d Tk\n\n",price1+price2);
                    fprintf(fp,"\nAmount              :  %d Tk\n",price1+price2);
                    fprintf(fp,"Payment             :  Bkash\n\n");
                    printf(".......................Payment Done By Bkash......................\n\n");

                    fclose(fp);

                    break;
                }
                else
                {
                    printf("\n   You Cannot Purchase More Than 4 Seats. Please Enter Between 1-4 Again! \n\n");
                }
            }
            break;
        }

        else if(code==3072)
        {
            system("cls");
            printf("   Show Name            : JINN\n");
            printf("   Movie Time           : 7.20pm  Friday\n");
            printf("   Regular Ticket Price : 350 Tk (A-C)\n");
            printf("   Premium Ticket Price : 450 3Tk (D-E)\n\n");
            SeatPlan();

            printf("\n\n");
            printf("   NOTE : You Cannot Purchase More Than 4 Seats.\n\n");

            while(1)
            {
                printf("   Enter How Many Seats You Want To Purchase :  ");
                fflush(stdin);
                scanf("%d",&seat);
                printf("\n");

                if(seat>=1 && seat<=4)
                {
                    SeatNum(r,c,seat,i);

                    system("cls");

                    fp=fopen("Project.txt","w");

                    printf("\n\n.........................Confirm Your Ticket.......................\n\n ");
                    printf("  Enter You Name        :  ");
                    fprintf(fp,"Name                :  ");
                    fflush(stdin);
                    gets(name);
                    fprintf(fp,"%s\n",name);
                    printf("   Enter Phone Number    :  ");
                    fprintf(fp,"Phone Number        :  0");
                    scanf("%d",&phone);
                    fprintf(fp,"%d\n",phone);
                    printf("   Show Name             :  JINN\n");
                    fprintf(fp,"Show Name           :  JINN\n");
                    printf("   Category              :  2D\n");
                    fprintf(fp,"Category            :  2D\n");
                    printf("   Actor                 :  Puja,Shajal Rosan\n");
                    fprintf(fp,"Actor               :  Puja,Shajal Rosan\n");
                    printf("   Genre                 :  Horror\n");
                    fprintf(fp,"Genre               :  Horror\n");
                    printf("   Release               :  22-04-2023\n");
                    fprintf(fp,"Release             :  22-04-2023\n");
                    printf("   Language              :  Bangla\n");
                    fprintf(fp,"Language            :  Bangla\n");
                    printf("   Movie Code            :  3072  \n");
                    fprintf(fp,"Movie Code          :  3072  \n");
                    printf("   Movie Time            :  7.20pm  Friday\n");
                    fprintf(fp,"Movie Time          :  7.20pm  Friday\n");
                    printf("   Seat Number           :  ");
                    fprintf(fp,"Seat Number         :  ");
                    for(i=0;i<seat;i++)
                    {
                        printf("%c%d  ",row[i],col[i]);
                        fprintf(fp,"%c%d  ",row[i],col[i]);
                    }
                    printf("\n   Amount                :  %d Tk\n\n",price1+price2);
                    fprintf(fp,"\nAmount              :  %d Tk\n",price1+price2);
                    fprintf(fp,"Payment             :  Bkash\n\n");
                    printf(".......................Payment Done By Bkash......................\n\n");

                    fclose(fp);
                    break;
                }
                else
                {
                    printf("\n   You Cannot Purchase More Than 4 Seats. Please Enter Between 1-4 Again! \n\n");
                }
            }
            break;
        }

        else if(code==4120)
        {
            system("cls");
            printf("   Show Name            : EVIL DEAD RISE \n");
            printf("   Movie Time           : 12.00pm  Friday\n");
            printf("   Regular Ticket Price : 350 Tk (A-C)\n");
            printf("   Premium Ticket Price : 450 3Tk (D-E)\n\n");
            SeatPlan();

            printf("\n\n");
            printf("   NOTE : You Cannot Purchase More Than 4 Seats.\n\n");

            while(1)
            {
                printf("   Enter How Many Seats You Want To Purchase :  ");
                fflush(stdin);
                scanf("%d",&seat);
                printf("\n");

                if(seat>=1 && seat<=4)
                {
                    SeatNum(r,c,seat,i);

                    system("cls");

                    fp=fopen("Project.txt","w");

                    printf("\n\n.........................Confirm Your Ticket.......................\n\n ");
                    printf("  Enter You Name        :  ");
                    fprintf(fp,"Name                :  ");
                    fflush(stdin);
                    gets(name);
                    fprintf(fp,"%s\n",name);
                    printf("   Enter Phone Number    :  ");
                    fprintf(fp,"Phone Number        :  0");
                    scanf("%d",&phone);
                    fprintf(fp,"%d\n",phone);
                    printf("   Show Name             :  EVIL DEAD RISE \n");
                    fprintf(fp,"Show Name           :  EVIL DEAD RISE \n");
                    printf("   Category              :  3D\n");
                    fprintf(fp,"Category            :  3D\n");
                    printf("   Actor                 :  Lee Cronin, Alyssa Sutherland\n");
                    fprintf(fp,"Actor               :  Lee Cronin, Alyssa Sutherland\n");
                    printf("   Genre                 :  Thriller,Horror\n");
                    fprintf(fp,"Genre               :  Thriller,Horror\n");
                    printf("   Release               :  12-05-2023\n");
                    fprintf(fp,"Release             :  12-05-2023\n");
                    printf("   Language              :  English\n");
                    fprintf(fp,"Language            :  English\n");
                    printf("   Movie Code            :  4120  \n");
                    fprintf(fp,"Movie Code          :  4120  \n");
                    printf("   Movie Time            :  12.00pm  Friday\n");
                    fprintf(fp,"Movie Time          :  12.000pm  Friday\n");
                    printf("   Seat Number           :  ");
                    fprintf(fp,"Seat Number         :  ");
                    for(i=0;i<seat;i++)
                    {
                        printf("%c%d  ",row[i],col[i]);
                        fprintf(fp,"%c%d  ",row[i],col[i]);
                    }
                    printf("\n   Amount                :  %d Tk\n\n",price1+price2);
                    fprintf(fp,"\nAmount              :  %d Tk\n",price1+price2);
                    fprintf(fp,"Payment             :  Bkash\n\n");
                    printf(".......................Payment Done By Bkash......................\n\n");

                    fclose(fp);
                    break;
                }
                else
                {
                    printf("\n   You Cannot Purchase More Than 4 Seats. Please Enter Between 1-4 Again! \n\n");
                }
            }
            break;
        }

         else if(code==4020)
        {
            system("cls");
            printf("   Show Name            : EVIL DEAD RISE \n");
            printf("   Movie Time           : 2.00pm  Friday\n");
            printf("   Regular Ticket Price : 350 Tk (A-C)\n");
            printf("   Premium Ticket Price : 450 3Tk (D-E)\n\n");
            SeatPlan();

            printf("\n\n");
            printf("   NOTE : You Cannot Purchase More Than 4 Seats.\n\n");

            while(1)
            {
                printf("   Enter How Many Seats You Want To Purchase :  ");
                fflush(stdin);
                scanf("%d",&seat);
                printf("\n");

                if(seat>=1 && seat<=4)
                {
                    SeatNum(r,c,seat,i);

                    system("cls");

                    fp=fopen("Project.txt","w");

                    printf("\n\n.........................Confirm Your Ticket.......................\n\n ");
                    printf("  Enter You Name        :  ");
                    fprintf(fp,"Name                :  ");
                    fflush(stdin);
                    gets(name);
                    fprintf(fp,"%s\n",name);
                    printf("   Enter Phone Number    :  ");
                    fprintf(fp,"Phone Number        :  0");
                    scanf("%d",&phone);
                    fprintf(fp,"%d\n",phone);
                    printf("   Show Name             :  EVIL DEAD RISE \n");
                    fprintf(fp,"Show Name           :  EVIL DEAD RISE \n");
                    printf("   Category              :  3D\n");
                    fprintf(fp,"Category            :  3D\n");
                    printf("   Actor                 :  Lee Cronin, Alyssa Sutherland\n");
                    fprintf(fp,"Actor               :  Lee Cronin, Alyssa Sutherland\n");
                    printf("   Genre                 :  Thriller,Horror\n");
                    fprintf(fp,"Genre               :  Thriller,Horror\n");
                    printf("   Release               :  12-05-2023\n");
                    fprintf(fp,"Release             :  12-05-2023\n");
                    printf("   Language              :  English\n");
                    fprintf(fp,"Language            :  English\n");
                    printf("   Movie Code            :  4020  \n");
                    fprintf(fp,"Movie Code          :  4020  \n");
                    printf("   Movie Time            :  2.00pm  Friday\n");
                    fprintf(fp,"Movie Time          :  2.000pm  Friday\n");
                    printf("   Seat Number           :  ");
                    fprintf(fp,"Seat Number         :  ");
                    for(i=0;i<seat;i++)
                    {
                        printf("%c%d  ",row[i],col[i]);
                        fprintf(fp,"%c%d  ",row[i],col[i]);
                    }
                    printf("\n   Amount                :  %d Tk\n\n",price1+price2);
                    fprintf(fp,"\nAmount              :  %d Tk\n",price1+price2);
                    fprintf(fp,"Payment             :  Bkash\n\n");
                    printf(".......................Payment Done By Bkash......................\n\n");

                    fclose(fp);
                    break;
                }
                else
                {
                    printf("\n   You Cannot Purchase More Than 4 Seats. Please Enter Between 1-4 Again! \n\n");
                }
            }
            break;
        }

         else if(code==5500)
        {
            system("cls");
            printf("   Show Name            : THE SUPER MARIO BROS.(3D) \n");
            printf("   Movie Time           : 5.00pm  Friday\n");
            printf("   Regular Ticket Price : 350 Tk (A-C)\n");
            printf("   Premium Ticket Price : 450 3Tk (D-E)\n\n");
            SeatPlan();

            printf("\n\n");
            printf("   NOTE : You Cannot Purchase More Than 4 Seats.\n\n");

            while(1)
            {
                printf("   Enter How Many Seats You Want To Purchase :  ");
                fflush(stdin);
                scanf("%d",&seat);
                printf("\n");

                if(seat>=1 && seat<=4)
                {
                    SeatNum(r,c,seat,i);

                    system("cls");

                    fp=fopen("Project.txt","w");

                    printf("\n\n.........................Confirm Your Ticket.......................\n\n ");
                    printf("  Enter You Name        :  ");
                    fprintf(fp,"Name                :  ");
                    fflush(stdin);
                    gets(name);
                    fprintf(fp,"%s\n",name);
                    printf("   Enter Phone Number    :  ");
                    fprintf(fp,"Phone Number        :  0");
                    scanf("%d",&phone);
                    fprintf(fp,"%d\n",phone);
                    printf("   Show Name             :  THE SUPER MARIO BROS.(3D) \n");
                    fprintf(fp,"Show Name           :  THE SUPER MARIO BROS.(3D) \n");
                    printf("   Category              :  2D\n");
                    fprintf(fp,"Category            :  2D\n");
                    printf("   Actor                 :  Anime\n");
                    fprintf(fp,"Actor               :  Anime\n");
                    printf("   Genre                 :  Kids Special\n");
                    fprintf(fp,"Genre               :  Kids Special\n");
                    printf("   Release               :  07-04-2023\n");
                    fprintf(fp,"Release             :  07-04-2023\n");
                    printf("   Language              :  English\n");
                    fprintf(fp,"Language            :  English\n");
                    printf("   Movie Code            :  5500  \n");
                    fprintf(fp,"Movie Code          :  5500  \n");
                    printf("   Movie Time            :  5.00pm  Friday\n");
                    fprintf(fp,"Movie Time          :  5.00pm  Friday\n");
                    printf("   Seat Number           :  ");
                    fprintf(fp,"Seat Number         :  ");
                    for(i=0;i<seat;i++)
                    {
                        printf("%c%d  ",row[i],col[i]);
                        fprintf(fp,"%c%d  ",row[i],col[i]);
                    }
                    printf("\n   Amount                :  %d Tk\n\n",price1+price2);
                    fprintf(fp,"\nAmount              :  %d Tk\n",price1+price2);
                    fprintf(fp,"Payment             :  Bkash\n\n");
                    printf(".......................Payment Done By Bkash......................\n\n");

                    fclose(fp);
                    break;
                }
                else
                {
                    printf("\n   You Cannot Purchase More Than 4 Seats. Please Enter Between 1-4 Again! \n\n");
                }
            }
            break;
        }

         else if(code==5080)
        {
            system("cls");
            printf("   Show Name            : THE SUPER MARIO BROS. MOVIE \n");
            printf("   Movie Time           : 8.00pm  Friday\n");
            printf("   Regular Ticket Price : 350 Tk (A-C)\n");
            printf("   Premium Ticket Price : 450 3Tk (D-E)\n\n");
            SeatPlan();

            printf("\n\n");
            printf("   NOTE : You Cannot Purchase More Than 4 Seats.\n\n");

            while(1)
            {
                printf("   Enter How Many Seats You Want To Purchase :  ");
                fflush(stdin);
                scanf("%d",&seat);
                printf("\n");

                if(seat>=1 && seat<=4)
                {
                    SeatNum(r,c,seat,i);

                    system("cls");

                    fp=fopen("Project.txt","w");

                    printf("\n\n.........................Confirm Your Ticket.......................\n\n ");
                    printf("  Enter You Name        :  ");
                    fprintf(fp,"Name                :  ");
                    fflush(stdin);
                    gets(name);
                    fprintf(fp,"%s\n",name);
                    printf("   Enter Phone Number    :  ");
                    fprintf(fp,"Phone Number        :  0");
                    scanf("%d",&phone);
                    fprintf(fp,"%d\n",phone);
                    printf("   Show Name             :  THE SUPER MARIO BROS.(3D) \n");
                    fprintf(fp,"Show Name           :  THE SUPER MARIO BROS.(3D) \n");
                    printf("   Category              :  2D\n");
                    fprintf(fp,"Category            :  2D\n");
                    printf("   Actor                 :  Anime\n");
                    fprintf(fp,"Actor               :  Anime\n");
                    printf("   Genre                 :  Kids Special\n");
                    fprintf(fp,"Genre               :  Kids Special\n");
                    printf("   Release               :  07-04-2023\n");
                    fprintf(fp,"Release             :  07-04-2023\n");
                    printf("   Language              :  English\n");
                    fprintf(fp,"Language            :  English\n");
                    printf("   Movie Code            :  5080  \n");
                    fprintf(fp,"Movie Code          :  5080  \n");
                    printf("   Movie Time            :  8.00pm  Friday\n");
                    fprintf(fp,"Movie Time          :  8.00pm  Friday\n");
                    printf("   Seat Number           :  ");
                    fprintf(fp,"Seat Number         :  ");
                    for(i=0;i<seat;i++)
                    {
                        printf("%c%d  ",row[i],col[i]);
                        fprintf(fp,"%c%d  ",row[i],col[i]);
                    }
                    printf("\n   Amount                :  %d Tk\n\n",price1+price2);
                    fprintf(fp,"\nAmount              :  %d Tk\n",price1+price2);
                    fprintf(fp,"Payment             :  Bkash\n\n");
                    printf(".......................Payment Done By Bkash......................\n\n");

                    fclose(fp);
                    break;
                }
                else
                {
                    printf("\n   You Cannot Purchase More Than 4 Seats. Please Enter Between 1-4 Again! \n\n");
                }
            }
            break;
        }

        else
            printf("   Invalid Movie Code.Please Enter The Correct Movie Code.Thank You!\n\n");
    }

    int choice;
    printf("\nDo You Want To Exit? Press 1");
    printf("\nDo You Want To Go To Upcoming Movies? Press 2");
    printf("\nDo You Want To Go To Now Showing Movies? Press 3");
    printf("\nDo You Want To Go To Movie Details? Press 4\n");

    while(1)
    {
        printf("\n");
        printf("Enter Your Choice : ");
        fflush(stdin);
        scanf("%d",&choice);
        printf("\n");
        if(choice==1)
        {
            Exit();
            break;
        }
        else if(choice==2)
        {
            Upcoming();
            break;
        }
        else if(choice==3)
        {
            NowShowing();
            break;
        }
        else if(choice==4)
        {
            MovieDetails();
            break;
        }
        else if(choice==5)
        {
            system("cls");
            ConfirmTicket();
            break;
        }
        else
        {
            printf("Please Check Your Choice Again. Thank You!\n");
        }
    }
}



//Here manager will login with their own email & pass ,we use string comparing function strcmp(x,y)==0
//Every manager has their own data saved,if don't match,manager cannot login
void LoginManager()
{
    system("cls");

    char semail1[]="Anika@gmail.com",spass1[]="Anika123";
    char semail2[]="Shraboni@gmail.com",spass2[]="Shraboni123";
    char semail3[]="Samiha@gmail.com",spass3[]="Samiha123";

    char email[30],pass[20];

    printf("                                                   ====================================================\n");
    printf("                                                   **                                                **\n");
    printf("                                                   **                 Manager List                   **\n");
    printf("                                                   **                                                **\n");
    printf("                                                   ====================================================\n\n\n\n");

    printf("                   [1]                                                    [2]                                                      [3]\n");
    printf("       |--------------------------|                           |---------------------------|                           |--------------------------|\n");
    printf("       |                          |                           |                           |                           |                          |\n");
    printf("       |       Anika Mehreen      |                           |      Shraboni Biswas      |                           |       Samiha Jesiya      |\n");
    printf("       |                          |                           |                           |                           |                          |\n");
    printf("       |--------------------------|                           |---------------------------|                           |--------------------------|\n\n\n");

    int code;

    printf("                                            Who Are You? Please Enter Your Manager Code To Verify! Thank You!\n\n");
    while(1)
    {
        printf("                                                                  Enter Your Code :  ");
        fflush(stdin);
        scanf("%d",&code);
        if(code==1)
        {
            system("cls");
            printf("\n\n\n");
            printf("                                                               WELCOME ANIKA MEHREEN\n\n");
            printf("                        On Behalf Of the Intire Team,We Wanted To Take a Moment To Express our Heartfelt Appreciation And\n");
            printf("                      Warmest Welcome To You ANIKA MEHREEN. Your Hard Work And Dedication Have Not Gone Unnoticed, And truly\n");
            printf("                   Grateful To Have You As Part Of Our Organization. For Any Kind Of Informations, Please Login With Your Own Data\n\n\n");

            printf("                  ***Login***\n\n");

            while(1)
            {
                printf("                  Email      :   ");
                fflush(stdin);
                gets(email);
                printf("                  Password   :   ");
                fflush(stdin);
                gets(pass);
                printf("\n");

                if(strcmp(semail1,email)==0 && strcmp(spass1,pass)==0)
                {
                     Manager();
                     break;
                }
                else
                {
                    printf("                  Invalid Data. Please Check Your Email & Password Again. Thank You!\n\n");
                }
            }
            break;
        }
        else if(code==2)
        {
            system("cls");
            printf("\n\n\n");
            printf("                                                               WELCOME SHRABONI BISWAS\n\n");
            printf("                        On Behalf Of the Intire Team,We Wanted To Take a Moment To Express our Heartfelt Appreciation And\n");
            printf("                      Warmest Welcome To You SHRABONI BISWAS. Your Hard Work And Dedication Have Not Gone Unnoticed, And truly\n");
            printf("                   Grateful To Have You As Part Of Our Organization. For Any Kind Of Informations, Please Login With Your Own Data\n\n\n");


            printf("                  ***Login***\n\n");


            while(1)
            {
                printf("                  Email      :   ");
                fflush(stdin);
                gets(email);
                printf("                  Password   :   ");
                fflush(stdin);
                gets(pass);
                printf("\n");

                if(strcmp(semail2,email)==0 && strcmp(spass2,pass)==0)
                {
                     Manager();
                     break;
                }
                else
                {
                    printf("                  Invalid Data. Please Check Your Email & Password Again. Thank You!\n\n");
                }
            }
            break;
        }
        else if(code==3)
        {
            system("cls");
            printf("\n\n\n");
            printf("                                                               WELCOME SAMIHA JESIYA\n\n");
            printf("                        On Behalf Of the Intire Team,We Wanted To Take a Moment To Express our Heartfelt Appreciation And\n");
            printf("                      Warmest Welcome To You SAMIHA JESIYA. Your Hard Work And Dedication Have Not Gone Unnoticed, And truly\n");
            printf("                   Grateful To Have You As Part Of Our Organization. For Any Kind Of Informations, Please Login With Your Own Data\n\n\n");

            printf("                  ***Login***\n\n");

            while(1)
            {
                printf("                  Email      :   ");
                fflush(stdin);
                gets(email);
                printf("                  Password   :   ");
                fflush(stdin);
                gets(pass);
                printf("\n");

                if(strcmp(semail3,email)==0 && strcmp(spass3,pass)==0)
                {
                     Manager();
                     break;
                }
                else
                {
                    printf("                  Invalid Data. Please Check Your Email & Password Again. Thank You!\n\n");
                }
            }
            break;
        }
        else
        {
            printf("                                            Invalid Manager Code.Please,Check Your Code Again.Thank You!\n\n");
        }
    }
}


//Here Manager can see the upcoming movies, now showing movies, movie details, reserved seats.
void Manager()
{
    int choice;
    system("cls");

    printf("                                                ===================================================\n");
    printf("                                                !!                                               !!\n");
    printf("                                                !!        Logged in As Manager Successfully      !!\n");
    printf("                                                !!                                               !!\n");
    printf("                                                ===================================================\n\n\n");

    printf("                   Do You Want to Stay Here or: Press 1 for Upcoming Movies\n");
    printf("                                                Press 2 for Now Showing Movies\n");
    printf("                                                Press 3 for Movie Details\n");
    printf("                                                Press 4 to See Reserved Seats\n");
    printf("                                                Press 5 to Search Movie\n");
    printf("                                                Press 6 To Exit\n\n\n");

    while(1)
    {
        printf("                                                Enter Your Choice :   ");
        fflush(stdin);
        scanf("%d",&choice);

        if(choice == 1)
        {
            system("cls");
            Manager_Upcoming();
            break;
        }
        else if(choice == 2)
        {
            system("cls");
            Manager_NowShowing();
            break;
        }
        else if(choice == 3)
        {
            system("cls");
            Manager_MovieDetails();
            break;
        }
        else if(choice == 4)
        {
            system("cls");
            ReservedSeats();
            break;
        }
        else if(choice == 5)
        {
            system("cls");
            SearchMovie();
            break;
        }
        else if(choice == 6)
        {
            system("cls");
            Exit();
            break;
        }
        else
        {
            printf("                                                InValid Choice.Please Check Your Option Again.Thank You!\n\n");
        }
    }
}


//Here manager can see current movies(Now Showing)
void Manager_NowShowing()
{
    system("cls");
    printf("\n\n");

    printf("                                                                    ======================= \n");
    printf("                                                                    |                     | \n");
    printf("                                                                    |     Now Showing     | \n");
    printf("                                                                    |                     | \n");
    printf("                                                                    ======================= \n");
    printf("\n\n");

    printf("                     -----------------------  -----------------------  -----------------------  -----------------------  -----------------------\n");
    printf("                     |                     |  |                      | |                     |  |                     |  |                     |\n");
    printf("                     |                     |  |                      | |                     |  |                     |  |                     |\n");
    printf("                     |     Guardians Of    |  |        Pathaan       | |        Jinn         |  |    Evil Dead Rise   |  |      The Super      |\n");
    printf("                     |      The Galaxy     |  |                      | |                     |  |                     |  |      Mario Bros     |\n");
    printf("                     |                     |  |                      | |                     |  |                     |  |                     |\n");
    printf("                     |                     |  |                      | |                     |  |                     |  |                     |\n");
    printf("                     -----------------------  -----------------------  -----------------------  -----------------------  -----------------------\n");

    printf("\n\n");

    printf("   1. Guardians Of The Galaxy\n");
    printf("   2. Pathaan\n");
    printf("   3. Jinn\n");
    printf("   4. Evil Dead Rise\n");
    printf("   5. The Super Mario Bros\n");

    printf("\n\n");

    printf("                                 Where Do You Want To Go  :   Press 1 for Upcoming Movies\n");
    printf("                                                              Press 2 for Movie Details\n");
    printf("                                                              Press 3 to See Reserved Seats\n");
    printf("                                                              Press 4 to Search Movie\n");
    printf("                                                              Press 5 for Exit\n\n");

    int choice;
    while(1)
    {
        printf("\n                                                              Enter Your Choice : ");
        fflush(stdin);
        scanf("%d",&choice);
        if(choice==1)
        {
            system("cls");
            Manager_Upcoming();
            break;
        }
        else if(choice==2)
        {
            system("cls");
            Manager_MovieDetails();
            break;
        }
        else if(choice==3)
        {
            system("cls");
            ReservedSeats();
            break;
        }
        else if(choice == 4)
        {
            system("cls");
            SearchMovie();
            break;
        }
        else if(choice == 5)
        {
            system("cls");
            Exit();
            break;
        }
        else
        {
            printf("\n                                            Invalid Choice. Please Check Your Option Again. Thank You!\n");
        }
    }
}


//Here manager can see what movies will come next(Upcoming)
void Manager_Upcoming()
{
    printf("\n");
    printf("                                                                    ======================= \n");
    printf("                                                                    |                     | \n");
    printf("                                                                    |       Upcoming      | \n");
    printf("                                                                    |                     | \n");
    printf("                                                                    ======================= \n");
    printf("\n");
    printf("\n");
    printf("                     -----------------------  -----------------------  -----------------------  -----------------------  -----------------------\n");
    printf("                     |                     |  |                      | |                     |  |                     |  |                     |\n");
    printf("                     |                     |  |                      | |                     |  |                     |  |                     |\n");
    printf("                     |       Haunted       |  |        Fast X        | |      The Flash      |  |      Elemental      |  |      The Little     |\n");
    printf("                     |       Mansion       |  |                      | |                     |  |                     |  |        Mermaid      |\n");
    printf("                     |                     |  |                      | |                     |  |                     |  |                     |\n");
    printf("                     |                     |  |                      | |                     |  |                     |  |                     |\n");
    printf("                     -----------------------  -----------------------  -----------------------  -----------------------  -----------------------\n");
    printf("\n");
    printf("\n");
    printf("   1. Haunted Mansion\n");
    printf("   2. Fast X\n");
    printf("   3. The Flash\n");
    printf("   4. Elemental\n");
    printf("   5. The Little Mermaid\n");
    printf("\n\n");
    printf("                                 Where Do You Want to Go  :   Press 1 for Now Showing Movies\n");
    printf("                                                              Press 2 for Movie Details\n");
    printf("                                                              Press 3 to See Reserved Seats\n");
    printf("                                                              Press 4 to Search Movie\n");
    printf("                                                              Press 5 Exit\n\n");

    int choice;
    while(1)
    {
        printf("\n                                                              Enter Your Choice : ");
        fflush(stdin);
        scanf("%d",&choice);
        if(choice==1)
        {
            system("cls");
            Manager_NowShowing();
            break;
        }
        else if(choice==2)
        {
            system("cls");
            Manager_MovieDetails();
            break;
        }
        else if(choice==3)
        {
            system("cls");
            ReservedSeats();
            break;
        }
        else if(choice == 4)
        {
            system("cls");
            SearchMovie();
            break;
        }
        else if(choice == 5)
        {
            system("cls");
            Exit();
            break;
        }
        else
        {
            printf("\n                                            Invalid Choice. Please Check Your Option Again. Thank You!\n");
        }
    }
}


//Here manager can see current movie details
void Manager_MovieDetails()
{

    system("cls");
    int serial,choice;
    printf("\n\n");

    printf("                                                     =================================== \n");
    printf("                                                     |                                 | \n");
    printf("                                                     |          Movie Details          | \n");
    printf("                                                     |                                 | \n");
    printf("                                                     =================================== \n\n\n");

    printf("                                               Select Movie Serial To watch The Movie Details\n\n");
    printf("   1. Guardians Of the Galaxy\n");
    printf("   2. Pathaan\n");
    printf("   3. Jinn\n");
    printf("   4. Evil Dead Rise\n");
    printf("   5. The Super Mario Bros.\n\n");

    struct Movie movie[5];

    strcpy(movie[0].title , "GUARDIANS OF THE GALAXY VOLUME 3");
    strcpy(movie[0].category , "3D");
    strcpy(movie[0].actor , "Chris Pratt");
    strcpy(movie[0].genre , "Action,Adventure,Comedy");
    strcpy(movie[0].release , "05-05-2023");
    strcpy(movie[0].language , "English");
    strcpy(movie[0].schedule , "11.00 am   4.00 pm");
    strcpy(movie[0].movieCode , "1110      1400");

    strcpy(movie[1].title , "PATHAAN");
    strcpy(movie[1].category , "3D");
    strcpy(movie[1].actor , "Shah Rukh Khan, Deepika Padukone");
    strcpy(movie[1].genre , "Action,Adventure,Comedy");
    strcpy(movie[1].release , "12-05-2023");
    strcpy(movie[1].language , "Hindi");
    strcpy(movie[1].schedule , "10.40 am   3.00 pm");
    strcpy(movie[1].movieCode , "2104      2300");

    strcpy(movie[2].title , "JINN");
    strcpy(movie[2].category , "2D");
    strcpy(movie[2].actor , "Arabian Cast");
    strcpy(movie[2].genre , "Fantasy,Thriller");
    strcpy(movie[2].release , "19-05-2023");
    strcpy(movie[2].language , "Arabic");
    strcpy(movie[2].schedule , "9.30 am   1.30 pm");
    strcpy(movie[2].movieCode , "0830      1300");

    strcpy(movie[3].title , "EVIL DEAD RISE");
    strcpy(movie[3].category , "3D");
    strcpy(movie[3].actor , "Alyssa Sutherland, Lily Sullivan");
    strcpy(movie[3].genre , "Horror,Thriller");
    strcpy(movie[3].release , "26-05-2023");
    strcpy(movie[3].language , "English");
    strcpy(movie[3].schedule , "12.30 pm   6.30 pm");
    strcpy(movie[3].movieCode , "1230      1830");

    strcpy(movie[4].title , "THE SUPER MARIO BROS");
    strcpy(movie[4].category , "3D");
    strcpy(movie[4].actor , "Chris Pratt, Anya Taylor-Joy");
    strcpy(movie[4].genre , "Adventure,Animation,Comedy");
    strcpy(movie[4].release , "02-06-2023");
    strcpy(movie[4].language , "English");
    strcpy(movie[4].schedule , "11.30 am   4.45 pm");
    strcpy(movie[4].movieCode , "1130      1645");

    while (1)
    {
        printf("   Enter The Serial Number: ");
        fflush(stdin);
        scanf("%d",&serial);

        if (serial >= 1 && serial <= 5)
        {
            system("cls");
            printf("\n");

            printf("   Title      : %s\n", movie[serial - 1].title);
            printf("   Category   : %s\n", movie[serial - 1].category);
            printf("   Actor      : %s\n", movie[serial - 1].actor);
            printf("   Genre      : %s\n", movie[serial - 1].genre);
            printf("   Release    : %s\n", movie[serial - 1].release);
            printf("   Language   : %s\n", movie[serial - 1].language);
            printf("   Schedule   : %s\n", movie[serial - 1].schedule);
            printf("   Movie Code : %s\n", movie[serial - 1].movieCode);

            printf("\n");

            printf("                   Do You Want to Stay Here or: Press 1 for Movie Details\n");
            printf("                                                Press 2 for Now Showing Movies\n");
            printf("                                                Press 3 for Upcoming Movies\n");
            printf("                                                Press 4 to See Reserved Seats\n");
            printf("                                                Press 5 to Search Movie\n");
            printf("                                                Press 6 Exit\n\n");

            while(1)
            {
                printf("                                                Enter Your Choice : ");
                fflush(stdin);
                scanf("%d",&choice);
                if(choice==1)
                {
                    system("cls");
                    Manager_MovieDetails();
                    break;
                }
                else if(choice==2)
                {
                    system("cls");
                    Manager_NowShowing();
                    break;
                }
                else if(choice==3)
                {
                    system("cls");
                    Manager_Upcoming();
                    break;
                }
                else if(choice==4)
                {
                    system("cls");
                    ReservedSeats();
                    break;
                }
                else if(choice==5)
                {
                    system("cls");
                    SearchMovie();
                    break;
                }
                else if(choice==6)
                {
                    system("cls");
                    Exit();
                    break;
                }
                else
                {
                    printf("   Invalid Serial! Please Check Your Serial No. Thank you!\n\n");
                }
            }
            break;
        }
        else
        {
            printf("   Invalid Serial! Please Check Your Serial No. Thank you!\n\n");

        }
    }
}


//a function to store the movies in file.
void StoreMovie()
{
    struct Movie movie[5];

    strcpy(movie[0].title , "GUARDIANS OF THE GALAXY VOLUME 3");
    strcpy(movie[0].category , "3D");
    strcpy(movie[0].actor , "Chris Pratt");
    strcpy(movie[0].genre , "Action,Adventure,Comedy");
    strcpy(movie[0].release , "05-05-2023");
    strcpy(movie[0].language , "English");
    strcpy(movie[0].schedule , "11.00 am   4.00 pm");
    strcpy(movie[0].movieCode , "1110      1400");

    strcpy(movie[1].title , "PATHAAN");
    strcpy(movie[1].category , "3D");
    strcpy(movie[1].actor , "Shah Rukh Khan, Deepika Padukone");
    strcpy(movie[1].genre , "Action,Adventure,Comedy");
    strcpy(movie[1].release , "12-05-2023");
    strcpy(movie[1].language , "Hindi");
    strcpy(movie[1].schedule , "10.40 am   3.00 pm");
    strcpy(movie[1].movieCode , "2104      2300");

    strcpy(movie[2].title , "JINN");
    strcpy(movie[2].category , "2D");
    strcpy(movie[2].actor , "Arabian Cast");
    strcpy(movie[2].genre , "Fantasy,Thriller");
    strcpy(movie[2].release , "19-05-2023");
    strcpy(movie[2].language , "Arabic");
    strcpy(movie[2].schedule , "9.30 am   1.30 pm");
    strcpy(movie[2].movieCode , "0830     1300");

    strcpy(movie[3].title , "EVIL DEAD RISE");
    strcpy(movie[3].category , "3D");
    strcpy(movie[3].actor , "Alyssa Sutherland, Lily Sullivan");
    strcpy(movie[3].genre , "Horror,Thriller");
    strcpy(movie[3].release , "26-05-2023");
    strcpy(movie[3].language , "English");
    strcpy(movie[3].schedule , "12.30 pm   6.30 pm");
    strcpy(movie[3].movieCode , "1230      1830");

    strcpy(movie[4].title , "THE SUPER MARIO BROS");
    strcpy(movie[4].category , "3D");
    strcpy(movie[4].actor , "Chris Pratt, Anya Taylor-Joy");
    strcpy(movie[4].genre , "Adventure,Animation,Comedy");
    strcpy(movie[4].release , "02-06-2023");
    strcpy(movie[4].language , "English");
    strcpy(movie[4].schedule , "11.30 am   4.45 pm");
    strcpy(movie[4].movieCode , "1130      1645");

    fp = fopen("Movies.bin" , "wb");

    for(int j = 0; j < 5; j++)
    {
        fwrite(&movie[j], sizeof(struct Movie), 1, fp);
    }

    fclose(fp);
}


//here user can enter a movie name and search if the movie is there or not.
void SearchMovie()
{
    StoreMovie();// this function is here to store the movies.

    fp = fopen("Movies.bin", "rb");

    struct Movie movie;

    char searchTitle[100];

    printf("\nEnter Movie Title To Search: ");
    fflush(stdin);
    gets(searchTitle);

    for(int i = 0; searchTitle[i] != '\0'; i++)
    {
        searchTitle[i] = toupper(searchTitle[i]);
    }

        int found = 0;
        while (fread(&movie, sizeof(struct Movie), 1, fp))
        {
            if (strcmp(movie.title, searchTitle) == 0)
            {
                found = 1;
                printf("\nMovie Found!\n\n");
                printf("Details Of The Movie: \n\n");
                printf("Title      : %s\n", movie.title);
                printf("Category   : %s\n", movie.category);
                printf("Actor      : %s\n", movie.actor);
                printf("Genre      : %s\n", movie.genre);
                printf("Release    : %s\n", movie.release);
                printf("Language   : %s\n", movie.language);
                printf("Schedule   : %s\n", movie.schedule);
                printf("Movie Code : %s\n", movie.movieCode);
                printf("\n\n");
                printf("                                 Where Do You Want to Go  :   Press 1 for Now Showing Movies\n");
                printf("                                                              Press 2 for Upcoming Movies\n");
                printf("                                                              Press 3 for Movie Details\n");
                printf("                                                              Press 4 to See Reserved Seats\n");
                printf("                                                              Press 5 to Search Movie\n");
                printf("                                                              Press 6 Exit\n\n");

                int choice;
                while(1)
                {
                    printf("\n                                                              Enter Your Choice : ");
                    fflush(stdin);
                    scanf("%d",&choice);
                    if(choice==1)
                    {
                        system("cls");
                        Manager_NowShowing();
                        break;
                    }
                    else if(choice==2)
                    {
                        system("cls");
                        Manager_Upcoming();
                        break;
                    }
                    else if(choice==3)
                    {
                        system("cls");
                        Manager_MovieDetails();
                        break;
                    }
                    else if(choice==4)
                    {
                        system("cls");
                        ReservedSeats();
                        break;
                    }
                    else if(choice == 5)
                    {
                        system("cls");
                        SearchMovie();
                        break;
                    }
                    else if(choice == 6)
                    {
                        Exit();
                        break;
                    }
                    else
                    {
                        printf("\n                                            Invalid Choice. Please Check Your Option Again. Thank You!\n");
                    }
                }
            }
        }

        if (!found)
        {
            printf("                                 \n\nMovie Not Found!\n");
            printf("\n\n");
            printf("                                 Where Do You Want to Go  :   Press 1 for Now Showing\n");
            printf("                                                              Press 2 for Upcoming\n");
            printf("                                                              Press 3 for Movie Details\n");
            printf("                                                              Press 4 to See Reserved Seats\n");
            printf("                                                              Press 5 to Search Movie\n");
            printf("                                                              Press 6 Exit\n\n");

                int choice;
                while(1)
                {
                    printf("\n                                                              Enter Your Choice : ");
                    fflush(stdin);
                    scanf("%d",&choice);
                    if(choice==1)
                    {
                        system("cls");
                        Manager_NowShowing();
                        break;
                    }
                    else if(choice==2)
                    {
                        system("cls");
                        Manager_Upcoming();
                        break;
                    }
                    else if(choice==3)
                    {
                        system("cls");
                        Manager_MovieDetails();
                        break;
                    }
                    else if(choice==4)
                    {
                        system("cls");
                        ReservedSeats();
                        break;
                    }
                    else if(choice == 5)
                    {
                        system("cls");
                        SearchMovie();
                        break;
                    }
                    else if(choice == 6)
                    {
                        Exit();
                        break;
                    }
                    else
                    {
                        printf("\n                                            Invalid Choice. Please Check Your Option Again. Thank You!\n");
                    }
                }
            }
    fclose(fp);
}


//Here a FILE pointer *fp will read a file which we write in the ConfirmTicket() function ,mainly it shows the manager that which seat is booked by whom
void ReservedSeats()
{
    fp = fopen("Project.txt","r");
    printf("Total Reserved Seats:\n");
    while(1)
    {
        char content = fgetc(fp);

        if(content == EOF)
        {
            break;
        }
        else
        {
            printf("%c", content);
        }
    }
    fclose(fp);

    printf("\n\n");
    printf("                                 Where Do You Want to Go  :   Press 1 for Now Showing\n");
    printf("                                                              Press 2 for Movie Details\n");
    printf("                                                              Press 3 for Upcoming\n");
    printf("                                                              Press 4 to Search Movie\n");
    printf("                                                              Press 5 Exit\n\n");

    int choice;
    while(1)
    {
        printf("\n                                                              Enter Your Choice : ");
        fflush(stdin);
        scanf("%d",&choice);
        if(choice==1)
        {
            system("cls");
            Manager_NowShowing();
            break;
        }
        else if(choice==2)
        {
            system("cls");
            Manager_MovieDetails();
            break;
        }
        else if(choice==3)
        {
            system("cls");
            Manager_Upcoming();
            break;
        }
        else if(choice==4)
        {
            system("cls");
            SearchMovie();
            break;
        }
        else if(choice == 5)
        {
            system("cls");
            Exit();
            break;
        }
        else
        {
            printf("\n                                            Invalid Choice. Please Check Your Option Again. Thank You!\n");
        }
    }
}


//if User or Manager select Exit function,the project will terminate
void Exit()
{
    system("cls");
    printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n                                                       Thank You For Visiting. Please Visit Again!");
    return 0;
}


//This is the main function of this project. It will show the about this theater and ask if you want to be a User or manager
int main()
{
    int choice=0;

    printf("                                                 ====================================================\n");
    printf("                                                 **                                                **\n");
    printf("                                                 **                 Spark Theater                  **\n");
    printf("                                                 **                                                **\n");
    printf("                                                 ====================================================\n");

    printf("\n\nAbout us :\n");
    printf("Spark Theater is a cineplex located in the heart of downtown Dhaka, Bangladesh. We offer a variety of movies to choose from, including new releases, independent films  and documentaries.");
    printf("Our mission is to provide our guests with a fun and enjoyable movie-going experience. We believe that everyone deserves to have access to great movies, and we are committed to making Spark Theater a welcoming and inclusive space for all.");
    printf("We are proud to be a part of the Dhaka community, and we are committed to        providing our guests with a first-class movie-going experience. We hope you will join us soon for a movie at Spark Theater!");
    printf("\n\n\n");
    printf("                                                               Log in As : 1. Manager\n");
    printf("                                                                           2. User\n");
    while(1)
    {
        printf("\n                                         Press 1 for Log in as Manager or Press 2 for Log in as an User :  ");
        fflush(stdin);
        scanf("%d",&choice);
        if (choice == 1)
        {
            system("cls");
            LoginManager();
            break;
        }
        else if (choice == 2)
        {
            system("cls");
            LoginUser();
            break;
        }
        else
        {
            printf("                                                 Invalid choice. Please Try Again! Thank You!\n");
        }
    }
    getch();
}
