It can open file from system

for adding file to be opened by the personal assistant,
add dis line in the code inside the if(command=="admin")

=>else if(command=="open my favourite game")
                {
                    cout<<"openining your ------"<<endl;
                    string phrase = "put the command u want to hear";
                    string command = "espeak \"" + phrase + "\"";
                    const char *charCommand = command.c_str();
                    system(charCommand);
                    CreateProcess(TEXT("D:\\ \\  "), NULL, NULL, NULL, FALSE, NULL, NULL, NULL, &startInfo, &processInfo);
                }

=> put the address in CreateProcess