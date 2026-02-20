#include <iostream>
using namespace std;
int main()
{
    // *
    // !Square Pattern
    // *
    // ?print no of char user want?
    // int a, n;
    // cout << "Enter the number of rows you want:  ";
    // cin >> a;
    // cout << "\nEnter the numbers you want in an Row: ";
    // cin >> n;
    // for (int i = 1; i <= a; i++)
    // {
    //     char a = 'A';
    //     for (int j = 1; j <= n; j++)
    //     {
    //         cout << a;
    //         a = a + 1;
    //     }
    //     cout << endl;
    // }

    // ?print continuse number for given row
    // int num = 1;
    // int a, n;
    // cout << "Enter the number of rows you want:  ";
    // cin >> a;
    // cout << "\nEnter the numbers you want in an Row: ";
    // cin >> n;
    // for (int i = 1; i <= a; i++)
    // {
    //     for (int j = 1; j <= n; j++)
    //     {
    //         cout << num << " ";
    //         num = num + 1;
    //     }
    //     cout << endl;
    // }

    // ? Print contineous alphabate for given row
    // char num = 'A';
    // int a, n;
    // cout << "Enter the alphabate of rows you want:  ";
    // cin >> a;
    // cout << "\nEnter the alphabte you want in an Row: ";
    // cin >> n;
    // for (int i = 1; i <= a; i++)
    // {
    //     for (int j = 1; j <= n; j++)
    //     {
    //         cout << num << " ";
    //         num = num + 1;
    //     }
    //     cout << endl;
    // }

    // *
    // !Triangle Pattern
    // //*
    // ?print the * in triangle
    // int n;
    // cout << "\nEnter the how much Row you: ";
    // cin >> n;
    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = 0; j < i + 1; j++)
    //     {
    //         cout << "*";
    //     }
    //     cout << endl;
    // }    int a = 1;

    // ? numbers
    // int n;
    // cout << "\nEnter the how much Row you: ";
    // cin >> n;
    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = 0; j < i + 1; j++)
    //     {
    //         cout << i + 1;
    //     }
    //     cout << endl;
    // }

    // ? Chracter triangle pattern
    // int n;
    // char a = 'A';
    // cout << "\nEnter the number of Rows you want: ";
    // cin >> n;
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j < i + 1; j++)
    //     {
    //         cout << a;
    //     }
    //     a++;
    //     cout << endl;
    // }

    // ? continueous but start  tll each row number
    // int n;
    // int a = 1;
    // cout << "\nEnter the number of Rows you want:  ";
    // cin >> n;
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j < i + 1; j++)
    //     {
    //         cout << a;
    //         a++;
    //     }
    //     cout << endl;
    // }

    // *
    // !Revers Triangle Pattern
    //*
    // ?reverse numbers
    //     int n;
    //     cout << "Enter the number of Rows you want: ";
    //     cin >> n;
    //     for (int i = 0; i < n; i++)
    //     {
    //         for (int j = i + 1; j > 0; j--)
    //         {
    //             cout << j;
    //         }
    //         cout << endl;
    //     }

    // ?Reverse Alphabate triangle
    // int n;
    // cout << "Enter the number of Rows you want: ";
    // cin >> n;
    // for (int i = 0; i < n; i++)
    // {
    //     char a = 'A' + i;
    //     for (int j = i + 1; j > 0; j--)
    //     {
    //         cout << a;
    //         a--;
    //     }
    //     cout << endl;
    // }

    // *
    // !Flyod's Triangle Pattern
    //*
    // int n;
    // int a = 1;
    // cout << "Enter the number of Rows you want: ";
    // cin >> n;
    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = 0; i < i + 1; i++)
    //     {
    //         cout << a;
    //     }
    //     a++;
    // }

    // *
    // !Inverted  Triangle Pattern
    //*
    // int n;
    // cout << "Enter the Number of rows you want: ";
    // cin >> n;
    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = 0; j < i; j++)
    //     {
    //         cout << " ";
    //     }
    //     for (int k = 0; k < n - i; k++)
    //     {
    //         cout << i + 1;
    //     }
    //     cout << endl;
    // }

    // *
    // !Pyramid  Pattern
    //*
    // int n;
    // cout << "Enter the Number of rows you want: ";
    // cin >> n;
    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = 0; j < n - i - 1; j++)
    //     {
    //         cout << " ";
    //     }
    //     for (int k = 1; k <= i + 1; k++)
    //     {
    //         cout << k;
    //     }
    //     for (int l = i; l > 0; l--)
    //     {
    //         cout << l;
    //     }
    //     cout << endl;
    // }

    // *
    // !Hollow Diamond  Pattern
    //*
    int n;
    cout << "Enter the Number of rows you want: ";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            cout << " ";
        }
        cout << "*";

        if (i != 0)
        {
            for (int k = 0; k < 2 * i - 1; k++)
            {
                cout << " ";
            }
            cout << "*";
        }

        cout << endl;
    }
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < i + 1; j++)
        {
            cout << " ";
        }
        cout << "*";
        if (i != n - 2)
        {
            for (int j = 0; j < 2 * (n - i) - 5; j++)
            {
                cout << " ";
            }
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}