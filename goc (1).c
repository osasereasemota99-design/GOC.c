//Osasere Asemota
//Student ID: 00314897
//CIS 154 C Programming
#include <stdio.h>
#include <math.h>

void RunInterface();
void QuantumTranslator(char c);
void SignalIdentifier(char c);
void EnergyPulseAnalyzer(int arr[], int size);
void AstroAverager(int a, int b, int c, int d, int e);
void GravitySynchronizer(double x, double y);

int main()
{
    // calls start menu
    RunInterface();
    return 0;
}
// start menu definition using recursion (will continue until exiting)
void RunInterface()

{
    //each choice has its own function and with '6' being the exit
    int choice;
    printf("\n G.O.C Menu \n");
    printf("1. Quantum Code Translator\n");
    printf("2. Intergalactic Signal Identifier\n");
    printf("3. Energy Pulse Analyzer\n");
    printf("4. Astro-Navigation Averager\n");
    printf("5. Gravity Wave Synchronizer\n");
    printf("6. Quit\n");

    printf("enter choice - ");
    scanf("%d", &choice);

    if(choice == 1)

    {
        char c;
        printf("Enter a character:  ");
        scanf(" %c", &c);
        QuantumTranslator(c);
    }

    else if(choice == 2)

    {
        char c;
        printf("Enter a character:  ");
        scanf(" %c", &c);
        SignalIdentifier(c);
    }

    else if(choice == 3)

    {
        int arr[5];
        printf("Enter 5 numbers: ");
        for (int i = 0; i < 5; i++)
        {
            scanf("%d", &arr[i]);
        }
        EnergyPulseAnalyzer(arr, 5);
    }

    else if(choice == 4)

    {

        int a, b, c, d, e;
        printf("Enter 5 numbers: ");
        scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);
        AstroAverager(a, b, c, d, e);

    }

    else if(choice == 5)

    {

        double x, y;
        printf("Enter two doubles: ");
        scanf("%lf %lf", &x, &y);
        GravitySynchronizer(x, y);

    }

    else if (choice == 6)

    {

        printf("Exiting Goodbye");
        return;

    }
    else
    {
        printf("Not an option please try again.\n");

    }

    RunInterface();

}
// This function takes the charcter and converts it to its ASCII value
void QuantumTranslator(char c)
{
    printf("The tranlated value of '%c' is: %d\n", c, c);
}

void SignalIdentifier(char c)
{
//this if statement checks if the character is a letter(Upper case 'A' - 'Z' or Lowercase 'a' - 'z') or not giving a different response based on character.
    if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
    {
        printf("Signal from U.P.F. Message from Micheal.\n");
    }
    else
    {
          printf("Unknown Signal message from Penta.\n");
    }

}
//This function takes 5 integers and will determine if the pulse is strong(even), weak(odd), and warning if the int is negative.
void  EnergyPulseAnalyzer(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] < 0)
        {
            printf("Warning a negative pulse has been detected! warning from Boston College Library.\n");
        }
                if (arr[i] %2 == 0)
                {
                    printf("%d is strong\n", arr[i]);
                }
                else
                {
                    printf("%d is weak\n", arr[i]);
                }
    }
}
// This function takes 5 integers and finds the average and prints it.
void AstroAverager(int a, int b, int c, int d, int e)
{

    double avg = (a + b + c + d + e) / 5.0;
    printf("Average Cordinates: %.2f\n", avg);

}
// This function takes two  doubles and determines if they are synchronized depending on the how much the difference is by (<= 0.001)
void GravitySynchronizer(double x, double y)
{
    double diff = fabs(x - y);

    if (diff <= 0.001)
    {
        printf("Synchronization Succesful\n");
    }
    else
    {
        printf("gravity sync Failed.\n");
    }
}
