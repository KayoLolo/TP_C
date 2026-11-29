#include <stdio.h>
#include <stdlib.h>
#include "stack.h"


Scope* scope_push(Scope* parent){
    Scope* scope = malloc(sizeof(Scope));
    if (scope == NULL) return NULL;

    HashMap* map = map_create(8);
    if (map == NULL){
        free(scope);
        return NULL;
    }

    scope->vars = map;
    
    scope->parent = parent;

    return scope;
}

Scope* scope_pop(Scope* top){
    if (top==NULL) return NULL;
    Scope* parent = top->parent;
    map_free(top->vars);
    free(top);
    return parent;
}

void scope_declare(Scope* top, const char* name, int value){
    if(name == NULL || top == NULL ) return;
    
    map_put(top->vars, name, value);
}

int* scope_get(Scope* top, const char* name){
    if(name == NULL || top == NULL ) return NULL;
    Scope* current = top;
    while(current!=NULL){
        int* result = map_get(current->vars, name);
        if(result!=NULL){
            return result;
        }
        current = current->parent;
    }
    return NULL;
}

