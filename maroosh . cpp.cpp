#include <iostream>
#include <string>
using namespace std;

int main()
{
    const int SIZE = 20;
    string itemName[SIZE];
    int itemPrice[SIZE];
    int count = 0;
    int choice;

    do
	 {
        cout << " GROCERY MANAGEMENT SYSTEM:"<<endl;
        cout << "1. Add Item (Create):"<<endl;
        cout << "2. View Items (Read):"<<endl;
        cout << "3. Update Item (Update):"<<endl;
        cout << "4. Delete Item (Delete):"<<endl;
        cout << "5. Exit:"<<endl;
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1)
		 {
            if (count < SIZE)
			 {
                cout << "Enter Item Name: ";
                cin >> itemName[count];
                cout << "Enter Price: ";
                cin >> itemPrice[count];
                count++;
                cout << "Item Added:"<<endl;
            }
			 else
			 {
                cout << "Storage Full:"<<endl;
            }
        }

        else if (choice == 2)
		 {
            if (count == 0) 
			{
                cout << "No items added yet:"<<endl;
            }
			 else 
			 {
                cout << "Item List:"<<endl;
                for (int i = 0; i < count; i++)
				 {
                    cout << i << " " << itemName[i]
                         << " Rs " << itemPrice[i] << endl;
                }
            }
        }

        else if (choice == 3) 
		{
            int index;
            cout << "Enter item index to update: ";
            cin >> index;

            if (index >= 0 && index < count)
			 {
                cout << "Enter new name: ";
                cin >> itemName[index];
                cout << "Enter new price: ";
                cin >> itemPrice[index];
                cout << "Item Updated:"<<endl;
            } 
			else
			 {
                cout << "Invalid index:"<<endl;
            }
        }

        else if (choice == 4)
		 {
            int index;
            cout << "Enter item index to delete: ";
            cin >> index;

            if (index >= 0 && index < count) 
			{
                for (int i = index; i < count - 1; i++)
				 {
                    itemName[i] = itemName[i + 1];
                    itemPrice[i] = itemPrice[i + 1];
                }
                count--;
                cout << "Item Deleted:"<<endl;
            }
			 else
			  {
                cout << "Invalid index:"<<endl;
            }
        }

    } 
while (choice != 5);

}