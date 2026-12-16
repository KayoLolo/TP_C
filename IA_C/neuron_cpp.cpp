#include "neuron_cpp.h"
#include "test_cpp.h"
#include <cstdio>

int Neuron::predict(const std::vector<double>& inputs) const{
    double res= 0.0;
    res = dot(inputs, weights) + bias;
    if (res>0)
    {
        return 1;
    }else{return 0;}
    
}

void print_truth_table(const Neuron& n){
    for (size_t i = 0; i <= 1; i++){
        for (size_t j = 0; j <= 1; j++){
            int value = n.predict({static_cast<double>(i), static_cast<double>(j)});
            printf("%zu %zu ->  %d\n", i, j, value);
        }
    }
}

int count_errors(const Neuron& n, const std::vector<Example>& examples){
    int errors = 0;
    for (size_t i = 0; i < examples.size(); i++){
        int value = n.predict(examples[i].inputs);
        if (value != examples[i].expected){
            errors++;
        }
    }
    return errors;
}
