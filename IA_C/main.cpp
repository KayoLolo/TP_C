#include <cstdio>
#include "test_cpp.h"
#include "neuron_cpp.h"

int main(void) {

    std::vector<double> vec = {5.0, 6.5, 8.0};

    printf("%f\n", sum(vec));

    // 2.3
    Neuron ET = {{1.0, 1.0}, -1.5};
    Neuron OU = {{1.0, 1.0}, -0.5};

    printf("ET\n");
    print_truth_table(ET);
    printf("OU\n");
    print_truth_table(OU);

    // 2.4
    std::vector<Example> cas_Et = {
        {{0, 0}, 0},
        {{0, 1}, 0},
        {{1, 0}, 0},
        {{1, 1}, 1}
    };

    std::vector<Example> cas_Ou = {
        {{0, 0}, 0},
        {{0, 1}, 1},
        {{1, 0}, 1},
        {{1, 1}, 1}
    };

    // 2.5
    Neuron zero = {{0, 0}, 0};
    printf("erreurs sur ET\n");
    printf("erreurs sur OU\n");
    printf("Zero : %d et %d\n", count_errors(zero, and_examples), count_errors(zero, or_examples));
    printf("ET   : %d et %d\n", count_errors(ET, and_examples), count_errors(ET, or_examples));
    printf("OU   : %d et %d\n", count_errors(OU, and_examples), count_errors(OU, or_examples));
}
