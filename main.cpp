#include <bits/stdc++.h>
#include <iostream>
#include <windows.h>
#include <stdio.h>
#include <string.h>
#include <cstdlib>
#include <ctime>

using namespace std;

void greetings()
{
    time_t now = time(0);
    tm*time=localtime(&now);
    if (time-> tm_hour < 12)
    {
        cout<< "Good Morning User"<<endl;
        string phrase = "Good Morning User";
        string command = "espeak \"" + phrase + "\"";
        const char *charCommand = command.c_str();
        system(charCommand);
    }

    else if (time-> tm_hour >= 12 && time->tm_hour <= 16)
    {
        cout<< "Good Afternoon User"<<endl;
        string phrase = "Good Afternoon User";
        string command = "espeak \"" + phrase + "\"";
        const char *charCommand = command.c_str();
        system(charCommand);
    }

    else if (time-> tm_hour > 16 && time->tm_hour < 24)
    {
        cout<< "Good Evening User"<<endl;
        string phrase = "Good Evening User";
        string command = "espeak \"" + phrase + "\"";
        const char *charCommand = command.c_str();
        system(charCommand);
    }
}
void datetime()
{
    time_t now = time(0);
    char *dt = ctime(&now);
    cout<<"The date and time is "<<endl<<dt<<endl;
}

int main()
{
    system("cls");
    cout<<"\t<-----------------------------------  PERSONAL ASSISTANT ----------------------------------->"<<endl;
    string password;
    string command;
    do
    {
        cout<<"******************************************************"<<endl;
        cout<<"|Enter the Password to confirm|"<<endl;
        cout<<"******************************************************"<<endl<<endl;
        string phrase = "ENTER THE PASSWORD TO CONFIRM";
        string command = "espeak \"" + phrase + "\"";
        const char *charCommand = command.c_str();
        system(charCommand);
        getline(cin, command);

        STARTUPINFO startInfo = {0};
        PROCESS_INFORMATION processInfo = {0};

        if(command=="admin")
        {
            cout<<"\n<**************************************************************************************************>\n\n";
            greetings();
            do
            {
                cout<<"\n<**********************************************************************************************>\n\n";
                cout<<endl<<"How can I help you?"<<endl<<endl;
                string phrase="How can I help you";
                string command="espeak \"" + phrase + "\"";
                const char *charCommand = command.c_str();
                system(charCommand);

                cout<<"Enter your question ===> ";
                getline(cin,command);
                cout<<endl;
                cout<<"Answer to your question is ===> ";

                if(command=="hello" || command=="hi")
                {
                    cout<<"Hello User....."<<endl;
                    string phrase = "Hello User";
                    string command = "espeak \"" + phrase + "\"";
                    const char *charCommand = command.c_str();
                    system(charCommand);
                }
                else if(command=="what is the time")
                {

                    datetime();
                }
                else if(command=="who are you" || command=="who is speaking")
                {
                    cout<<"I'm a personal assistant created by Abrar Shahriar!!!"<<endl;
                    string phrase = "I'm a personal assistant created by Abrar Shahriar !!!";
                    string command = "espeak \"" + phrase + "\"";
                    const char *charCommand = command.c_str();
                    system(charCommand);
                }
                else if(command=="open notepad")
                {
                    cout<<"openining notepad"<<endl;
                    string phrase = "opening notepad";
                    string command = "espeak \"" + phrase + "\"";
                    const char *charCommand = command.c_str();
                    system(charCommand);
                    CreateProcess(TEXT("C:\\Windows\\notepad.exe"), NULL, NULL, NULL, FALSE, NULL, NULL, NULL, &startInfo, &processInfo);
                }
                else if(command=="open my favourite game")
                {
                    cout<<"openining your favourite game"<<endl;
                    string phrase = "opening mount and blade warbad, pls do jihad properly";
                    string command = "espeak \"" + phrase + "\"";
                    const char *charCommand = command.c_str();
                    system(charCommand);
                    CreateProcess(TEXT("D:\\Mount&Blade Warband\\mb_warband.exe"), NULL, NULL, NULL, FALSE, NULL, NULL, NULL, &startInfo, &processInfo);
                }
            }
            while(true);

        }
        else
        {
            system("cls");

            cout<<"\t<###################################  PERSONAL ASSISSTANT ########################################"<<endl<<endl;
            cout << "**********************" << endl;
            cout << "X Incorrect Password X" << endl;
            cout << "**********************" << endl << endl;

            string phrase = "Incorrect Password, please enter correct password";
            string command = "espeak \"" + phrase + "\"";
            const char *charCommand = command.c_str();
            system(charCommand);
        }
    }
    while (1);
    return 0;

}
