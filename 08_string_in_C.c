#include<stdio.h>
#include<string.h>
int main()
{
    char chr[100];
    //scanf("%s", &chr); //scanf takes input until it finds a space, so if you enter "Hello World", it will only take "Hello" and ignore the rest. To read a full line including spaces, you can use fgets() instead of scanf().
    fgets(chr, sizeof(chr), stdin); // This will read a line of input including spaces.
    chr[strcspn(chr, "\n")] = '\0'; // Remove the newline character that fgets() includes
    printf("%s\n", chr); //no need to use \n when not using scanf() because fgets() already includes the newline character in the input buffer. but we scan the newline character and replace it with a null terminator to avoid printing an extra newline. and now we need to use \n in printf() to print a newline after the string. 
    // NOTE: strcspn() is used to find the index of the first occurrence of a character in a string. In this case, we are finding the index of the newline character '\n' and replacing it with a null terminator '\0' to remove it from the string.
    int len= strlen(chr);
    printf("Length of the string: %d\n", len);
}