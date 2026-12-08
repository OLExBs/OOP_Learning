
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void WriteShoppingList()
{
    ofstream file("shopping_list.txt");
    if (!file.is_open())
    {
        cout << "File error" << endl;
        return;
    }

    string item;
    for (int i = 0; i < 4; i++)
    {
        cout << "Enter product: ";
        getline(cin, item);
        file << item << endl;
    }

    file.close();
}

void ReadShoppingList()
{
    ifstream file("shopping_list.txt");
    if (!file.is_open())
    {
        cout << "File not found" << endl;
        return;
    }

    string item;
    int index = 1;
    while (getline(file, item))
    {
        cout << index << ". " << item << endl;
        index++;
    }

    file.close();
}


//2
void WriteNumbers()
{
    ofstream file("numbers.txt");
    if (!file.is_open())
    {
        cout << "File error" << endl;
        return;
    }

    int num;
    for (int i = 0; i < 3; i++)
    {
        cout << "Enter number: ";
        cin >> num;
        file << num << endl;
    }

    file.close();
}

void ReadAndSumNumbers()
{
    ifstream file("numbers.txt");
    if (!file.is_open())
    {
        cout << "File not found" << endl;
        return;
    }

    int num;
    int sum = 0;
    while (file >> num)
    {
        sum += num;
    }

    cout << "Sum: " << sum << endl;
    file.close();
}

int main()
{
    WriteShoppingList();
    ReadShoppingList();
    
    //2
    WriteNumbers();
    ReadAndSumNumbers();

    return 0;
}
