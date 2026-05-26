#include <iostream>

using namespace std;

int main() {

    // 1
    {
        int a = 12;
        int b = 7;

        int* p1 = &a;
        int* p2 = &b;

        if (*p1 > *p2)
            cout << *p1 << endl;
        else
            cout << *p2 << endl;
    }

    // 2
    {
        int n;

        cin >> n;

        int* p = &n;

        if (*p > 0)
            cout << "Musbet" << endl;
        else if (*p < 0)
            cout << "Menfi" << endl;
        else
            cout << "0" << endl;
    }

    // 3
    {
        int a = 5;
        int b = 10;

        int* p1 = &a;
        int* p2 = &b;

        int temp = *p1;
        *p1 = *p2;
        *p2 = temp;

        cout << *p1 << " " << *p2 << endl;
    }

    // 4
    {
        int a = 20;
        int b = 4;

        int* p1 = &a;
        int* p2 = &b;

        cout << *p1 + *p2 << endl;
        cout << *p1 - *p2 << endl;
        cout << *p1 * *p2 << endl;
        cout << *p1 / *p2 << endl;
    }

    // 5
    {
        int arr[] = { 1,2,3,4,5 };

        int* p = arr;

        int sum = 0;

        for (int i = 0; i < 5; i++)
            sum += *(p + i);

        cout << sum << endl;
    }

    // 6
    {
        int arr1[] = { 1,2,3,4,5 };
        int arr2[5];

        int* p1 = arr1;
        int* p2 = arr2;

        for (int i = 0; i < 5; i++)
            *(p2 + i) = *(p1 + i);

        for (int i = 0; i < 5; i++)
            cout << *(p2 + i) << " ";

        cout << endl;
    }

    // 7
    {
        int arr[] = { 1,2,3,4,5,6,7,8,9,10 };

        int* start = arr;
        int* end = arr + 9;

        while (start < end) {

            int temp = *start;
            *start = *end;
            *end = temp;

            start++;
            end--;
        }

        int* p = arr;

        for (int i = 0; i < 10; i++)
            cout << *(p + i) << " ";

        cout << endl;
    }

    // 8
    {
        int arr1[] = { 1,2,3,4,5 };
        int arr2[5];

        int* p1 = arr1 + 4;
        int* p2 = arr2;

        for (int i = 0; i < 5; i++) {

            *(p2 + i) = *p1;
            p1--;
        }

        for (int i = 0; i < 5; i++)
            cout << *(p2 + i) << " ";

        cout << endl;
    }

    // 9
    {
        int arr[] = { 8,3,15,1,9 };

        int* p = arr;

        int max = *p;
        int min = *p;

        for (int i = 0; i < 5; i++) {

            if (*(p + i) > max)
                max = *(p + i);

            if (*(p + i) < min)
                min = *(p + i);
        }

        cout << "Max: " << max << endl;
        cout << "Min: " << min << endl;
    }

    // 10
    {
        int arr[] = { 1,2,3,4,5 };

        int* p = arr;

        int last = *(p + 4);

        for (int i = 4; i > 0; i--)
            *(p + i) = *(p + i - 1);

        *p = last;

        for (int i = 0; i < 5; i++)
            cout << *(p + i) << " ";

        cout << endl;
    }

    return 0;
}