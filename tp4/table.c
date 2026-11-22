#include <stdio.h>
#include <stdlib.h>
#include "table.h"

Row* create_row(int id, const char* value){
    Row* row = malloc(sizeof(Row));
    if(id == 0 || value == 0) return NULL;
    
    row->id = id;
    row->value = str_dup(value);

    row->left = NULL;
    row->right = NULL;
    row->height = 1;

    return row;
}

void insert_row(Row* node, int id, const char* value){
    if (node->id == NULL || node->value == NULL) return;
    if (node->id == id){
        printf("Duplicate Entry \n");
    }
    
    if (id < node->id){
        if (node->left == NULL){
            node->left = create_row(id, value);
        }else{
            insert_row(node->left, id, value);
        }
    }
    if (id > node->id){
        if (node->right == NULL){
            node->right = create_row(id, value);
        }else{
            insert_row(node->right, id, value);
        }
        
    }
 
}

Row* select_on_id(Row* node, int id) {
    if (node == NULL) return NULL;                     
    if (id == node->id) return node;                   
    if (id < node->id) return select_on_id(node->left, id);
    return select_on_id(node->right, id);
}


Row* select_order_by(Row* node, int id){
    if (node == NULL) return NULL;
    if (id == node->id) return node;                   
    select_order_by(node->left, id);
    printf("%d\n", node->id);
    printf("%s\n",node->value);
    return (node->right, id);
}

Row* select_min(Row* node){
    if (node == NULL) return NULL;                                       
    if (node->left != NULL){
        return select_min(node->left);
    }else{
        return node;
    }
}

Row* select_max(Row* node){
    if (node == NULL) return NULL;                                       
    if (node->right != NULL){
        return select_max(node->right);
    }else{
        return node;
    }
}

Row* delete_row(Row* node, int id){
    if (node == NULL) return NULL;                     
    if (id == node->id) {
        Row* next_node =  select_min(node->right);
        node->id = next_node->id;
        node->right = delete_row(node->right, next_node->id);
        return node;
    }     
            
    if (id < node->id){
        node->left = delete_row(node->left, id);
        return node;
    }

    if (id > node->id){
        node->right = delete_row(node->right, id);
        return node;
    }
}

void drop_table(Row* node){
    if (node != NULL){
        drop_table(node->left);
        drop_table(node->right);
        free(node);
    }
}

int node_height(const Row* node){
    if (node == NULL){
        return 0;
    }
    return node->height;
}

void update_height(Row* node){
    if (node == NULL) return;
    int right_height = node_height(node->right);
    int left_height = node_height(node->left);
   
    node->height = left_height;
    if (left_height < right_height)
    {
        node->height = right_height + 1;
    }else{
        node->height = left_height + 1;
    }
}

Row* rebalance(Row* node){
    if (node == NULL) update_height(node);
    int right_height = node_height(node->right);
    int left_height = node_height(node->left);
    int diff =  right_height - left_height;
    if (diff >= 2){
        node->right->right = rebalance(node);
    }
    if (diff<= -2){
        node->left->left = rebalance(node);
    }
    return node;
}
