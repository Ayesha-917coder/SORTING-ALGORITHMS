#include <iostream>
using namespace std;

int main()
{
    int arr[100];          // ARRAY TO STORE ELEMENTS
    int n = 0;             // SIZE OF ARRAY
    int choice;            // MENU CHOICE

    do
    {
        // DISPLAY MENU
        cout << "SORTING MENU" << endl;
        cout << "1. ENTER ELEMENTS IN ARRAY" << endl;
        cout << "2. BUBBLE SORT" << endl;
        cout << "3. SELECTION SORT" << endl;
        cout << "4. INSERTION SORT" << endl;
        cout << "5. DISPLAY ARRAY" << endl;
        cout << "6. EXIT" << endl;
        cout << "ENTER YOUR CHOICE: ";
        cin >> choice;

        //INPUT ARRAY ELEMENTS
        if (choice == 1)
        {
            cout << "ENTER NUMBER OF ELEMENTS: ";
            cin >> n;

            if (n <= 0)
            {
                cout << "ARRAY IS EMPTY." << endl;
            }
            else
            {
                for (int i = 0; i < n; i++)
                {
                    cout << "ENTER ELEMENT " << i + 1 << ": ";
                    cin >> arr[i];
                }
            }
        }

        // BUBBLE SORT
        else if (choice == 2)
        {
            if (n <= 1)
            {
                cout << "SORTING NOT REQUIRED." << endl;
            }
            else
            {
                cout << "BEFORE BUBBLE SORT: ";
                for (int i = 0; i < n; i++)
                    cout << arr[i] << " ";
                cout << endl;

                // BUBBLE SORT LOGIC
                for (int i = 0; i < n - 1; i++)
                {
                    for (int j = 0; j < n - i - 1; j++)
                    {
                        if (arr[j] > arr[j + 1])
                        {
                            int temp = arr[j];      // SWAP ELEMENTS
                            arr[j] = arr[j + 1];
                            arr[j + 1] = temp;
                        }
                    }
                }

                cout << "AFTER BUBBLE SORT: ";
                for (int i = 0; i < n; i++)
                    cout << arr[i] << " ";
                cout << endl;
            }
        }

        // SELECTION SORT
        else if (choice == 3)
        {
            if (n <= 1)
            {
                cout << "SORTING NOT REQUIRED." << endl;
            }
            else
            {
                cout << "BEFORE SELECTION SORT: ";
                for (int i = 0; i < n; i++)
                    cout << arr[i] << " ";
                cout << endl;

                // SELECTION SORT LOGIC
                for (int i = 0; i < n - 1; i++)
                {
                    int min = i;    // ASSUME CURRENT INDEX AS MIN
                    for (int j = i + 1; j < n; j++)
                    {
                        if (arr[j] < arr[min])
                            min = j;
                    }
                    int temp = arr[i];   // SWAP
                    arr[i] = arr[min];
                    arr[min] = temp;
                }

                cout << "AFTER SELECTION SORT: ";
                for (int i = 0; i < n; i++)
                    cout << arr[i] << " ";
                cout << endl;
            }
        }

        // INSERTION SORT
        else if (choice == 4)
        {
            if (n <= 1)
            {
                cout << "SORTING NOT REQUIRED." << endl;
            }
            else
            {
                cout << "BEFORE INSERTION SORT: ";
                for (int i = 0; i < n; i++)
                    cout << arr[i] << " ";
                cout << endl;

                // INSERTION SORT LOGIC
                for (int i = 1; i < n; i++)
                {
                    int key = arr[i];   // ELEMENT TO INSERT
                    int j = i - 1;

                    while (j >= 0 && arr[j] > key)
                    {
                        arr[j + 1] = arr[j];
                        j--;
                    }
                    arr[j + 1] = key;  // INSERT ELEMENT
                }

                cout << "AFTER INSERTION SORT: ";
                for (int i = 0; i < n; i++)
                    cout << arr[i] << " ";
                cout << endl;
            }
        }

        //DISPLAY ARRAY
        else if (choice == 5)
        {
            if (n == 0)
            {
                cout << "ARRAY IS EMPTY." << endl;
            }
            else
            {
                cout << "ARRAY ELEMENTS: ";
                for (int i = 0; i < n; i++)
                    cout << arr[i] << " ";
                cout << endl;
            }
        }

        // EXIT PROGRAM
        else if (choice == 6)
        {
            cout << "PROGRAM EXITED SUCCESSFULLY." << endl;
        }

        // INVALID INPUT
        else
        {
            cout << "INVALID CHOICE!" << endl;
        }

    } while (choice != 6);   // LOOP UNTIL USER EXITS

    return 0;   // END OF PROGRAM
}