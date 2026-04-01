/*
Ben, here, needs a calculator to calculate +, -, *, / for two one-digit numbers. Please help him design a calculator to solve his problem.
** No divisions by zero will appear in the test cases **
Input
Line 1: A line line that contains a one-digit number a, an operator, and another one-digit number b.
Output
Line 1: The result of the operation, rounded to the nearest integer.
Constraints
0 <= a <= 9
0 <= b <= 9
Example
Input
1*3
Output
3
*/
#include <stdio.h>
int main()
{
    char line[4] = "";
    scanf("%[^\n]", line);
    int one = line[0]-'0';
    char sym = line[1];
    int two = line[2]-'0';
    switch(sym){
        case '+':
            printf("%d",one+two);
            break;
        case '-':
            printf("%d",one-two);
            break;
        case '*':
            printf("%d",one*two);
            break;
        case '/':
            printf("%d",(one/two)+1);
            break;
    }
}
