#include<stdio.h>
#include<stdlib.h>

#ifdef _WIN32
    #include <windows.h>
#else
    #include <unistd.h>
#endif

void clearTerminal();
void sleepTerminal();

void sum( float firstNumber );
void subtraction( float firstNumber );
void multiplication( float firstNumber );
void division( float firstNumber );

int main() {
    char option = 'e';

    do {
        clearTerminal();

        printf( "Digit the first number: " );
        float firstNumber;
        scanf( " %f", &firstNumber );

        clearTerminal();

        printf( "Now, select ONE of these operations:\n" );
        printf( "( + )SUM\t( - )SUBTRACTION\t( x )MULTIPLICATION\n" );
        printf( "( / )DIVISION\t( e )EXIT\n\nAnswer: " );
        scanf( " %c", &option );

        clearTerminal();

        switch( option ) {
        default:
            printf( "INVALID OPERATION. PLEASE, CHOICE ONE OF THOSE OPERATIONS..." );
            sleepTerminal( 3000 );
            break;

        case 'e':
            printf( "CALCULATOR CLOSED." );
            sleepTerminal( 2000 );
            break;


        case '+':
            sum( firstNumber );
            sleepTerminal( 3000 );
            break;

        case '-':
            subtraction( firstNumber );
            sleepTerminal( 3000 );
            break;

        case 'x':
            multiplication( firstNumber );
            sleepTerminal( 3000 );
            break;

        case '/':
            division( firstNumber );
            sleepTerminal( 3000 );
            break;
        }

    } while( option != 'e' );

    return 0;
}



//SYSTEM FUNCTIONS
void clearTerminal() {
    #if defined(_WIN32) || defined(_WIN64)
        system("cls");
    #else
        system("clear");
    #endif
}

void sleepTerminal( unsigned int milliseconds ) {
    #ifdef _WIN32
        Sleep(milliseconds);
    #else
        usleep(milliseconds * 1000);
    #endif
}


//PROGRAM FUNCTIONS

void sum( float firstNumber ) {
    printf( " Digit the addend: " );
    float secondNumber;
    scanf( " %f", &secondNumber );

    clearTerminal();

    printf("%.2f + %.2f = %.2f", firstNumber, secondNumber, ( firstNumber + secondNumber ) );
}

void subtraction( float firstNumber ) {
    printf( " Digit the subtrahend: " );
    float secondNumber;
    scanf( " %f", &secondNumber );

    clearTerminal();

    printf("%.2f - %.2f = %.2f", firstNumber, secondNumber, ( firstNumber - secondNumber ) );
}

void multiplication( float firstNumber ) {
    printf( " Digit the multiplier: " );
    float secondNumber;
    scanf( " %f", &secondNumber );

    clearTerminal();

    printf("%.2f x %.2f = %.2f", firstNumber, secondNumber, ( firstNumber * secondNumber ) );
}

void division( float firstNumber ) {
    printf( "digit the divisor: " );
    float secondNumber;
    scanf( " %f", &secondNumber );

    clearTerminal();

    if( secondNumber == 0.0 ) {
        printf( "INDERTEMINATE." );
    } else {
        printf( "%.2f / %.2f = %.2f", firstNumber, secondNumber, ( firstNumber / secondNumber ) );
    }
}
