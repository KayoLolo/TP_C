#ifndef SCOPE_H;
#define SCOPE_H;
#include "hash.h"

typedef struct Scope {
    HashMap* vars;          
    // les variables de cette portée
    struct Scope* parent;   // la portée du dessous (NULL pour la portée globale)
} Scope;

#endif