#include "test_cpp.h"

double sum(const std::vector<double>& v) {
    double res = 0.0;

    for (size_t i=0; i < v.size(); i++) {
        res += v[i];
    }

    return res;
}

void scale(std::vector<double>& v, double factor){
    for (size_t i = 0; i < v.size(); i++)
    {
        v[i] *= factor;
    }
}

double dot(const std::vector<double>& a, const std::vector<double>& b){
    double res = 0.0;
    if (a.size()!=b.size())
    {
        return -1;
    }else{
        for (size_t i = 0; i < a.size(); i++){
            res += a[i] * b[i];
        }
        return res;
    }
}
