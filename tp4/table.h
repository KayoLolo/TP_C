#define TABLE_H

typedef struct Row {
    int id;                 
    char* value;            
    struct Row* left;       
    struct Row* right;
    int height;
} Row;

struct Row* select_on_id(Row* node, int id);

Row* create_row(int id, const char* value);

void insert_row(Row* node, int id, const char* value);

Row* select_order_by(Row* node, int id);

Row* select_min(Row* node);

Row* select_max(Row* node);

Row* delete_row(Row* node, int id);

void drop_table(Row* node);

int node_height(const Row* node);
void update_height(Row* node); 

Row* rebalance(Row* node);
