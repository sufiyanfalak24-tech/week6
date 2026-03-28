#include<iostream>
using namespace std;
 bool check(string word,char letter)

{
    bool isfound = false;
    for(int idx = 0; word[idx] != '\0';idx++)
    {
        if(word [idx] ==letter)
        {
            isfound =true;
            break;
        }
    }
    return isfound;
}