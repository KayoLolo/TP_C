#ifndef NEURON_H
#define NEURON_H

#include <vector>

struct Neuron {
    std::vector<double> weights;   
    double bias;
    int predict(const std::vector<double>& inputs) const;
};

struct Example {
    std::vector<double> inputs;
    int expected;
};

void print_truth_table(const Neuron& n);
int count_errors(const Neuron& n, const std::vector<Example>& examples);

#endif
