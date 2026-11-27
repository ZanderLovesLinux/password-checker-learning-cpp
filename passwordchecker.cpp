// this is the thing that includes the stuff to like print
#include <iostream>

// returns! i'm so cool
std::string promptPassword()
{
    // cout is how you print (c out!) also strings are part of std, not base included
    std::cout << "Please make a password\n";
    std::string pass;
    // I did this instead of std::cin >> pass because it wouldn't go past a space
    std::getline(std::cin, pass);
    return pass;
}

// it's bool not boolean for some reason
bool checkPassword(std::string passwd, std::string toCheck)
{
    // same as java! Also you can just compare strings unlike in java.
    if (toCheck == passwd)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{

    std::cout << "Welcome to Zanders' password checker!\n";

    /* 
    * Bracket initialization! I was told to use this by every tutorial ever, and I still don't totally understand why
    * it's better, but I'll just roll with it. 
    */
    std::string ogPass{promptPassword()};

    std::cout << "What is the password?\n";
    std::string checkedPass;
    std::getline(std::cin, checkedPass);

    if (checkPassword(ogPass, checkedPass))
    {
        std::cout << "That is the correct password!\n";
    }
    else
    {
        std::cout << "That is incorrect\n";
    }
}