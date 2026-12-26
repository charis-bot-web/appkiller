#include <iostream>
#include <string>
using namespace std;

struct APP
{
    string name;
    int RAM;
    int score;
};

int main()
{
    APP list[10];
    int totalapps;
    int totalRAM;

    cout << "enter total apps :";
    cin >> totalapps;

    cout << "enter total RAM :";
    cin >> totalRAM;
    int usedRAM = 0;


    for (int i = 0; i < totalapps; i++)
    {
        cout << "enter name, RAM and score: ";
        cin >> list[i].name >> list[i].RAM >> list[i].score;
        usedRAM = usedRAM + list[i].RAM;

        if (usedRAM > totalRAM)
        {
            cout << "ERROR! TOO MANY APPS FOR THE RAM!" << endl;
            return 0;
        }
    }

    cout << "used RAM: " << usedRAM << endl;


    APP newAPP;
    cout << "enter new app name, RAM and score :";
    cin >> newAPP.name >> newAPP.RAM >> newAPP.score;

    if (newAPP.RAM > totalRAM)
    {
        cout << "ERROR! APP BIGGER THAN THE RAM!" << endl;
        return 0;
    }

    if (usedRAM + newAPP.RAM <= totalRAM)
    {
        cout << "APP opened" << endl;
    }
    else
    {
        cout << "RAM is full" << endl;

    
        while (usedRAM + newAPP.RAM > totalRAM)
        {
            
            int lowest = 0;
            for (int i = 0; i < totalapps; i++)
            {
                if (list[i].score < list[lowest].score)
                {
                    lowest = i;
                }
            }

            
            cout << "least important app : " << list[lowest].name << endl;
            usedRAM = usedRAM - list[lowest].RAM;
            cout << "closed, used RAM is now : " << usedRAM << endl;
            list[lowest].RAM = 0;
            list[lowest].score = 999;

            
            cout << "RAM after deletion : [ ";
            for (int i = 0; i < totalapps; i++)
            {
                if (list[i].score != 999)
                {
                    cout << list[i].name << " ";
                }
            }
            cout << "]" << endl;
        }

    
        usedRAM = usedRAM + newAPP.RAM;
        cout << newAPP.name << " opened, used RAM : " << usedRAM << endl;
    }

    
    cout << endl << "RAM : [ ";
    for (int i = 0; i < totalapps; i++)
    {
        if (list[i].score != 999)
        {
            cout << list[i].name << " ";
        }
    }
    cout << newAPP.name << " ]" << endl;

    cout << "DELETED : [ ";
    for (int i = 0; i < totalapps; i++)
    {
        if (list[i].score == 999)
        {
            cout << list[i].name << " ";
        }
    }
    cout << "]" << endl;
}
