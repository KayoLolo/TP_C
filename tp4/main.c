#include "table.h" 
#include <stdio.h>

int main(void){
    Row *root = create_row(at(2, 10, 0), "Réunion d'équipe");

        if (root == NULL) {
            return 1;
        }

    insert_row(root, at(1, 9, 0), "Cours de C");
    insert_row(root, at(4, 14, 0), "Démo client");
    insert_row(root, at(0, 8, 30), "Café avec Léa");
    insert_row(root, at(1, 14, 0), "TP de C");
    insert_row(root, at(3, 11, 0), "Dentiste");
    insert_row(root, at(4, 18, 0), "Afterwork");
    insert_row(root, at(1, 12, 0), "Déjeuner");


    insert_row(root, at(1, 9, 0), "Autre rendez-vous");
}
