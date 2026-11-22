#include <stdio.h>
#include <stdlib.h>

char* str_dup(const char* src) {
    int len = str_len(src);

    char* dup = malloc( (len + 1) * sizeof(char) );  
    for (int i = 0; i<len;i++){
        dup[i]=src[i];
    }
    dup[len]='\0';
    return dup;  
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
