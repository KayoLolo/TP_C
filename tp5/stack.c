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