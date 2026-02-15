#include <iostream>
using namespace std;
int main()
{
    // !Conditional statements

    // *Age detector
    // int a;
    // cout<<"Enter age:\n";
    // cin >> a;
    // if (a>=18)
    // {
    //     cout<<"You are an ADULT\n";
    // }
    // else{
    //     cout<<"You are NOT an adult\n";
    // }

    // *Find even or odd
    // int a;
    // cout<<"Enter the number: ";
    // cin>>a;
    // if (a%2==0)
    // {
    //     cout<<"This is EVEN number.\n";
    // }
    // else{
    //     cout<<"This is an ODD number.\n";
    // }

    // * Grade check
    // int a;
    // cout<<"Enter the Number: ";
    // cin>>a;
    // if (a>=90)
    // {
    //     cout<<"A\n";
    // }
    // else if (a>=80 && a<90)
    // {
    //     cout<<"B\n";
    // }
    // else
    // {
    //     cout<<"C\n";
    // }

    // * Find lowercase & uppercase
    // char a;
    // cout<<"Enter the Alphabate: ";
    // cin>>a;
    // if (a>='a' && a<='z')
    // {
    // cout<<"LOWERCASE\n";
    // }
    // else{
    // cout<<"UPPERCASE\n";
    // }

    // *Ternary Statements eg: positive negative zero
    // int a;
    // cout << "Enter the number: ";
    // cin >> a;
    // cout << (a >= 0 ? "+num\n" : "-num\n");

    // ! Loops
    // todo: While loop
    // * print no from 1 to 5
    // int count = 1;
    // while (count <= 5)
    // {
    //     cout << count << "";
    //     count++;
    // }

    // todo:Forloop
    // * print all even number from 0 to 10
    // for (int i = 0; i <= 10; i++)
    // {
    //     if (i % 2 == 0)
    //     {
    //         cout << i << " ";
    //     }
    // }

    // * sum of numbers from 1 to 10
    // int n = 5;
    // int sum = 0;
    // for (int i = 1; i <= n; i++)
    // {
    //     sum = sum + i;
    // }
    // cout << sum;

    // ? Same above using while loop
    // int sum = 0;
    // int n = 5;
    // int i = 1;
    // while (i <= n)
    // {
    //     sum = sum + i;
    //     i++;
    // }
    // cout << sum << " ";

    // Todo:Do While loop
    // * print from 1 to 10
    // int n = 10;
    // int i = 1;
    // do
    // {
    //     cout << i << " ";
    //     i++;
    // } while (i <= n);
    // cout << endl;

    // ! Check wether the number is prime or not
    // bool isPrime = true;
    // int n;
    // cout << "Enter prime number:  ";
    // cin >> n;
    // for (int i = 2; i <= n - 1; i++)
    // {
    //     if (n % i == 0)
    //     {
    //         isPrime = false;
    //         break;
    //     }
    // }
    // if (isPrime == true)
    // {
    //     cout << "This a prime number\n";
    // }
    // else
    // {
    //     cout << "Thiis is non-prime number\n";
    // }

    // Todo:Nested loop
    // * Print stars foe the given number of lines
    // int n, m;
    // cout << "Enter the No of lines you want: ";
    // cin >> n;
    // cout << "Enter the NO of stars you want: ";
    // cin >> m;
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= m; j++)
    //     {
    //         cout << " :) ";
    //     }
    //     cout << endl;
    // }

    // ! Q.Sum of all numbers 1 to N which are divisible
    // int n, sum = 0;
    // cout << "Enter the Number till you want to find divisible by 3: ";
    // cin >> n;
    // for (int i = 0; i <= n; i++)
    // {
    //     if (i % 3 == 0)
    //     {
    //         cout << i << " ";
    //         sum += i;
    //     }
    // }
    // cout << "\nSum of numbers divisible by 3 is: " << sum << endl;

    // ! Q.Print Factorial of number N.
    // int n, multi = 1;
    // cout << "Enter the Number whoes factorial you want?: ";
    // cin >> n;
    // for (int i = 1; i <= n; i++)
    // {
    //     multi = multi * i;
    // }
    // cout << "\nSo the factorial of :" << n << " = " << multi << endl;
    return 0;
}