#include <stdio.h>
int main()
{
    char str1[100],str2[100];
    int freq[256]=(0);
    int i,isAnagram=1;
    printf("Enter your first string:");
    scanf("%99s", str1);
    printf("Enter your second string:");
    scanf("%99s,str2");
    if(strlen(str1)!=strlen(str2))
    {
        isAnagram=0;
    }
    else{
        for(i=0;str1[i]!='\0';i++)
        {
            freq[(unsigned char)str1[i]]++;
            freq[(unsigned char)str2[i]]--;
        }
        for(i=0;i<256;i++)
        {
            if(freq[i]!=0)
            {
                isAnagram=0;
                break;
            }
        }
    }
    if(isAnagram)
    {
        printf("Strings are Anagram");
    }
    else 
    {
        printf("Strings are not Anagram");
    }
}