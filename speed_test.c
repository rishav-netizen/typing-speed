#include <stdio.h>
#include <time.h>
#include <string.h>

int words(char * text);

int main(){
    printf("Typing speed test!\n");
    int ready = 0;
    while (!ready)
    {
        printf("Are you ready? (0/1): ");
        scanf("%d", &ready);
    }
    getchar(); // takes the '\n' buffer of the previously pressed enter key so that fgets() doesnt take it
    
    char text[1000];

    time_t start, end;
    printf("Text: ");
    time(&start);
    fgets(text, sizeof(text), stdin);
    time(&end);

    double time_used_sec = difftime(end, start);

    double time_used_min = time_used_sec/60.0;
    int num_of_words = words(text);

    if (time_used_min > 0)
    {
        double speed = (double)num_of_words/time_used_min;
        printf("Speed: %.2f WPM\n", speed);
    }
    return 0;
}

int words(char * text)
// assuming that input could have more than one space between each word
{
    int l = strlen(text);
    int counter = 0;
    int inWord = 0;

    for(int i = 0; i < l; i++)
    {
        if (text[i] != ' ' && text[i] != '\n' && text[i] != '\t')
        {
            if (!inWord)
            {
                counter++;
                inWord = 1;
            }
        }
        else
        {
            inWord = 0;
        }
    }
    return counter;
}