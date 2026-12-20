#include <math.h>

#include "statistics.h"

bool is_valid_number(double value){
    return isfinite(value) != 0;
}

bool is_valid_array(const double values[], size_t size){
    if(values == NULL || size == 0){
        return false;
    }

    for(size_t i = 0; i < size; i++){
        if(!is_valid_number(values[i])){
            return false;
        }
    }
    return true;
}

bool calculate_sum(const double values[], size_t size, double *result){
    if(result == NULL || !is_valid_array(values, size)){
        return false;
    }

    double sum = 0.0;

    for(size_t i = 0; i < size; i++){
        sum += values[i];

        if(!is_valid_number(sum)){
            return false;
        }
    }
    *result = sum;
    return true;
}

bool calculate_average(const double values[], size_t size, double *result){
    double sum;

    if(result == NULL || !calculate_sum(values, size, &sum)){
        return false;
    }

    double average = sum/(double)size;
    if(!is_valid_number(average)){
        return false;
    }
    *result = average;
    return true;
}

bool find_min(const double values[], size_t size, double *result){
    if(result == NULL || !is_valid_array(values, size)){
        return false;
    }

    double min = values[0];

    for(size_t i = 1; i < size; i++){
        if(values[i] < min){
            min = values[i];
        }
    }
    *result = min;
    return true;
}

bool find_max(const double values[], size_t size, double *result){
    if(result == NULL || !is_valid_array(values, size)){
        return false;
    }

    double max = values[0];
    for(size_t i = 1; i < size; i++){
        if(values[i] > max){
            max = values[i];
        }
    }
    *result = max;
    return true;
}

bool sort_array(double values[], size_t size){
    if(!is_valid_array(values, size)){
        return false;
    }

    for(size_t i = 1; i < size; i++){
        double key = values[i];
        size_t j = i;
        while (j > 0 && values[j-1] > key){
            values[j] = values[j-1];
            j--;
        }
        values[j] = key;
    }
    return true;
}

bool calculate_percentage_change(double old_value, double new_value, double *result){
    if(result == NULL || !is_valid_number(old_value) || !is_valid_number(new_value)){
        return false;
    }

    if(old_value == 0.0){
        return false;
    }

    double change = ((new_value - old_value)/old_value) * 100.0;

    if(!is_valid_number(change)){
        return false;
    }

    *result = change;
    return true;
}
