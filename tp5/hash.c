#include <stdio.h>
#include <stdlib.h>
#include "hash.h"


unsigned int hash_string(const char* key){
    int key_len = str_len(key);
    unsigned int hash = 0;
    for(int i =0; i<key_len; i++){
        hash = hash *33 + key[i];
    }
    return hash;
}

Entry* create_entry(const char* key, int value){
    if (key == NULL) return NULL;

    Entry* entry = malloc(sizeof(Entry));
    if(entry == NULL) return NULL;

    
    
    entry->key = str_dup(key);
    if (entry->key == NULL){
        free(entry);
        return NULL;
    } 

    entry->value = value;

    entry->next = NULL;
    
    return entry;
}

HashMap* map_create(int capacity){
    
    HashMap* hashMap = malloc(sizeof(HashMap));
    if (hashMap == NULL) return NULL;

    hashMap->capacity = capacity;
    if (capacity <= 0){
        free(hashMap);
        return NULL;
    }

    hashMap->entries = malloc(capacity * sizeof(Entry*));
    if (hashMap->entries == NULL){
        free(hashMap);
        return NULL;
    }
    for(int i = 0; i<capacity;i++){
        hashMap->entries[i] = NULL;
    }

    
    
    return hashMap;
}

void map_put(HashMap* map, const char* key, int value){
    if (key == NULL ) return;
    unsigned int hash = hash_string(key);
    
    if (map == NULL) return;
    int place= hash % map->capacity;

    Entry* entry = create_entry(key, value);
    if (entry== NULL) return;

    if (map->entries[place] != NULL){
        free(map->entries[place]->key);
        free(map->entries[place]);
    }
    
    map->entries[place] = entry;
}

int* map_get(const HashMap* map, const char* key){
    if (key == NULL ) return NULL;
    unsigned int hash = hash_string(key);
    
    if (map == NULL) return NULL;
    int place= hash % map->capacity;

    if (map->entries[place] == NULL) return NULL;

    if (!str_equals(key,map->entries[place]->key)) return NULL;
    
    return &map->entries[place]->value;
}

void map_print(const HashMap* map){
    if (map == NULL) return;
    
    for(int i = 0; i<map->capacity;i++){
        if (map->entries[i] !=NULL){
            printf("[%d] %s:%d\n", i, map->entries[i]->key, map->entries[i]->value);
        }
        
    }
}

void map_free(HashMap* map){
    if (map == NULL) return;
    
    for(int i = 0; i<map->capacity;i++){
        if (map->entries[i] !=NULL){
            free(map->entries[i]->key);
            free(map->entries[i]);
        }
    }
    free(map->entries);
    free(map);
}