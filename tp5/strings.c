#include <stdio.h>
#include <stdlib.h>

int str_len(const char* word){
    int count = 0;
    while (word[count] != '\0')
    {
        count++;
    }
    return count;
}

char* str_dup(const char* src) {
    //On doit d'abord connaitre la taille 
    int len = str_len(src);

    //On doit connaitre la string de reception d'ou le malloc
    char* dup = malloc( (len + 1) * sizeof(char) );  
    for (int i = 0; i<len;i++){
        dup[i]=src[i];
    }
    dup[len]='\0';
    return dup;   // LÉGAL : dup est sur le tas, elle survit au return
}

int str_equals(const char* a, const char* b){
    if(str_len(a)==str_len(b)){
        for ( int i = 0; i < str_len(a) && i < str_len(b); i++){
            if(a[i] != b[i]){
                return 0;
            }
        }
        return 1;   
    }
    return 0;
}
