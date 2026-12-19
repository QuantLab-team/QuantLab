#ifndef STATISTICS_H
#define STATISTICS_H

#include <stdbool.h>
#include <stddef.h>

//returns true if value is a finite number
bool is_valid_number(double value);

//returns true if values != NULL, size > 0, and every element is a finite number
bool is_valid_array(const double values[], size_t size);

bool calculate_sum(const double values[], size_t size, double *result);

bool calculate_average(const double values[], size_t size, double *result);

bool find_min(const double values[], size_t size, double *result);

bool find_max(const double values[], size_t size, double *result);

bool sort_array(double values[], size_t size);

bool calculate_percentgae_change(double old_value, double new_value, double *result);

#endif
