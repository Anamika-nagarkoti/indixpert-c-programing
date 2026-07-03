#include <stdio.h>
#include <string.h>

char name[16];
char phone_number[10];
char id_name[20];
char user_email[50];
char address[40];
char password[20];
int option;
int choice;
char login_idname[20];
char login_password[20];
int booking_bus_no;
char passenger[5];
char mobile_number[10];
char source[30];
char destination[30];
int seat_number;
int seats_901 = 50;
int seats_902 = 50;
int seats_903 = 50;
float payment;
int total_seats = 50;
int available_seats = 50;
char cancel_name[30];
int cancel_bus_no;
int cancel_seat_no;
int otp;
int confirm;
int status_bus_no;

int sign_up()

{
    while (1)
    {

        printf("please enter your name:");
        scanf("%s", &name);

        if (strlen(name) < 7)
        {
            printf("invalid name......\n");
        }
        else
        {
            printf("valid name........\n");
        }
        printf("please enter user phone number:");
        scanf("%s", &phone_number);

        if (strlen(phone_number) == 10)
        {
            printf("valid phone number...........\n");
        }

        else
        {
            printf("invalid phone number.........\n");
        }

        printf("please enter id name:");
        scanf("%s", &id_name);

        if (strlen(id_name) < 3 || strlen(id_name) > 15)
        {
            printf("invaid Login ID\n");
        }
        else
        {
            printf("Valid Login ID.\n");
        }

        printf("please enter user email:");
        scanf("%s", &user_email);

        if (strchr(user_email, '@') != 0 &&
            strstr(user_email, ".com") != 0)
        {
            printf("valid email.......\n");
        }
        else
        {
            printf("invalid email.......\n");
        }
        printf("please enter address:");
        scanf("%s", &address);

        if (strlen(address) < 9)
        {
            printf("invalid.........\n");
        }
        else
        {
            printf("valid........\n");
        }
        printf("please enter password:");
        scanf("%s", &password);

        if (strlen(password) >= 6)
        {
            printf("valid..........\n");
        }
        else
        {
            printf("invalid...........\n");
        }
        printf("thanku for registration.....welcome.....\n");
        break;
    }
    return 0;
}
int main()
{
    while (1)
    {
        printf("\n1.sign_up");
        printf("\n2.login");
        printf("\n3.exit");
        printf("\nplease enter option:");
        scanf("%d", &option);

        if (option < 1 || option > 3)
        {
            printf("\n enter  valid option");
        }

        else if (option == 1)
        {
            sign_up();
            printf("\nregistration successfully.........");
        }
        else if (option == 2)
        {
            // login();
            printf("..........login..........\n");

            printf("\n******wlecome_in_bus_reservation_system******\n");

            printf("\nplease enter login id:");
            scanf("%s", &login_idname);

            printf("please enter login password:");
            scanf("%s", &login_password);

            if (strcmp(login_idname, "anamika123") == 0 &&
                strcmp(login_password, "123456") == 0)
            {
                printf("\nLogin Successfully...welcome.........anamika\n");

                while (1)
                {
                    printf("\n=========user menu=============\n");
                    printf("1.Book a Ticket\n");
                    printf("2.Cancle Ticket\n");
                    printf("3.Check Bus Status\n");
                    printf("4.Logout\n");

                    printf("please enter you choice:");
                    scanf("%d", &choice);

                    printf("Choice = %d\n", choice);

                    switch (choice)
                    {
                    case 1:

                        printf("=======Book Bus Ticket=========\n");
                        printf("please enter bus number(901,902,903):");
                        scanf("%d", &booking_bus_no);

                        if (booking_bus_no == 901)
                        {
                            if (seats_901 == 0)
                            {
                                printf("Sorry! No seats available.\n");
                            }
                            else
                            {

                                printf("Bus availble :901\n");
                                printf("total bus seat : 50\n");
                                printf("Bus available seat : %d\n", seats_901);
                                printf("Bus booked seats : %d\n", 50 - seats_901);
                                printf("Bus timing : 6:30 AM to 9:00 AM\n");
                                printf("route : bageshwar to ranikhet\n");
                                printf("fare : 500\n");
                                printf("payment : UPI\n");
                                seats_901--;
                            }
                        }

                        else if (booking_bus_no == 902)
                        {
                            if (seats_902 == 0)
                            {
                                printf("Sorry! No seats available.\n");
                            }
                            else
                            {
                                printf("Bus availble :902\n");
                                printf("total bus seat : 50\n");
                                printf("Bus available seat : %d\n", seats_902);
                                printf("Bus booked seats : %d\n", 50 - seats_902);
                                printf("Bus timing : 11:30 PM to 1:00 PM\n");
                                printf("route : haldwani to dehradun\n");
                                printf("fare : 800\n");
                                printf("payment : UPI\n");
                                seats_902--;
                            }
                        }
                        else if (booking_bus_no == 903)
                        {
                            if (available_seats == 0)
                            {
                                printf("Sorry! No seats available.\n");
                            }
                            else
                            {
                                printf("Bus availble :903\n");
                                printf("total bus seat : 50\n");
                                printf("Bus available seat : %d\n", seats_903);
                                printf("Bus booked seats : %d\n", 50 - seats_903);
                                printf("Bus timing : 3:00 PM to 6:00 PM\n");
                                printf("route : dehradun to delhi\n");
                                printf("fare : 1000\n");
                                printf("payment : UPI\n");
                                seats_903--;
                                printf("ticket booked sccessfully..........\n");
                            }
                        }
                        else
                        {

                            printf("Invalid Bus Number!\n");
                        }

                        break;
                    
                    case 2:
                    {
                        printf("========Cancel Bus Ticket=========\n");

                        printf(" enter bus number to cancel(901,902,903):");
                        scanf("%d", &booking_bus_no);

                        if (booking_bus_no == 901)
                        {
                            if (seats_901 < 50)
                            {
                                seats_901++;
                                printf("Ticket cancelled successfully for Bus 901.\n");
                                printf("refound amount :500\n");
                            }
                            else
                            {
                                printf("no booking for bus  901.\n");
                            }
                        }
                        else if (booking_bus_no == 902)
                        {
                            if (seats_902 < 50)
                            {
                                seats_902++;
                                printf("Ticket cancelled successfully for Bus 902.\n");
                                printf("refound amount :800\n");
                            }
                            else
                            {
                                printf("no booking for bus  902.\n");
                            }
                        }
                        else if (booking_bus_no == 903)
                        {
                            if (seats_903 < 50)
                            {
                                seats_903++;
                                printf("Ticket cancelled successfully for Bus 901.\n");
                                printf("refound amount :1000\n");
                            }
                            else
                            {
                                printf("no booking for bus  903.\n");
                            }
                        }
                        else
                        {
                            printf("Invalid Bus Number!\n");
                        }

                        break;
                    
                    case 3:

                        printf("==========Bus deatils==========\n");

                        printf("enter bus number:");
                        scanf("%d", &status_bus_no);

                        if (status_bus_no == 901)
                        {
                            printf("bus number: 901\n");
                            printf("bus route: bageshwar to haldwani\n");
                            printf("Bus depature time: 5:30 AM.\n");
                            printf("Bus destination time: 12:30 PM.\n");
                            printf("Available Seats : %d\n", seats_901);
                            printf("fare : 500\n");
                        }
                        else
                        {
                            printf("invailed bus number......\n");
                        }

                        break;
                    }
                    case 4:
                        printf("\nlogout successfully......\n");
                        break;

                    default:
                        printf("Invalid Choice!\n");
                    
                    }
                    if (choice == 4)
                    {
                        break;
                    }
                }
            }
            else
            {
                printf("invailed login id or password....\n");
            }
        }
        else if (option == 3)
        {
            printf("Exiting the Bus Reservation System...\n");
            break;
        }
    }
    return 0;
}