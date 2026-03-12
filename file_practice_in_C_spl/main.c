#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *filePointer;
//     filePointer = fopen("haha.txt", "w");
//     fprintf(filePointer, "Hello Sir\n");

//    char word;
//    filePointer = fopen("haha.txt", "r");
//    while((word = fgetc(filePointer)) != EOF){
//        printf("%c", word);
//    }

    filePointer = fopen("haha.txt", "r");
    char word[150];
    if(filePointer != NULL ){
        while(fgets(word, 150, filePointer)){
            printf("%s", word);
        }
    }else{
        printf("file not exists.");
    }

    fclose(filePointer);
    return 0;
}
