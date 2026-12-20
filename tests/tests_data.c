#include <stdio.h>
#include <assert.h>
#include <float.h>
#include <math.h>

#include "../statistics.h"

#define EPSILON 1e-9



// Happy path
static void test_is_valid_number_positive(void){
    long long int num = 100000;
    float num2 = 5.52;
    
    assert(is_valid_number(num));
    assert(is_valid_number(num2));
}

static void test_is_valid_number_negative(){
    long long int num = -100000;
    float num2 = -5.52;
    
    assert(is_valid_number(num));
    assert(is_valid_number(num2));
}

static void test_is_valid_number_zero(){
    assert(is_valid_number(0));
}


// Boundary casses
static void test_is_valid_number_dbl_max(){
    assert(is_valid_number(DBL_MAX));
}

static void test_is_valid_number_dbl_min(){
    assert(is_valid_number(DBL_MIN));
}


// Negative cases
static void test_is_valid_number_nan(){
    assert(!is_valid_number(NAN));
}

static void test_is_valid_number_positive_infinity(){
    assert(!is_valid_number(INFINITY));
}

static void test_is_valid_number_negative_infinity(){
    assert(!is_valid_number(-INFINITY));
}


// is_valid_array

//  Happy Path
static void test_is_valid_array_positive_numbers(){
    double values[] = {1.0, 2.0, 3.0};

    assert(is_valid_array(values, 3));
 }

static void test_is_valid_array_negative_numbers(){
    double values[] = {-1.0, -2.0, -3.0};

    assert(is_valid_array(values, 3));
 }

// Boundary cases
static void test_is_valid_array_single_element(){
    double values[] = {-2.0};

    assert(is_valid_array(values, 1));
 }

 // Negative cases
static void test_is_valid_array_zero_size(){
    double values[] = {1.0};

    assert(!is_valid_array(values, 0));   
}

static void test_is_valid_array_contains_NULL(){
    assert(!is_valid_array(NULL, 3));   
}

static void test_is_valid_array_contains_nan(){
    double values[] = {1.0, NAN, 3,0};

    assert(!is_valid_array(values, 3));   
}


// calculate_sum

//  Happy Path
static void test_calculate_sum_positive_numbers(){
    double values[] = {1.0, 2.0, 3.0};
    double result;

    double success = calculate_sum(values, 3, &result);

    assert(success);
    assert(result == 6.0);
 }

static void test_calculate_sum_negative_numbers(){
    double values[] = {-1.0, -2.0, -3.0};
    double result;

    double success = calculate_sum(values, 3, &result);

    assert(success);
    assert(result == -6.0);
 }

static void test_calculate_sum_decimal_numbers(){
    double values[] = {0.1, 0.2, 0.3};
    double result;

    double success = calculate_sum(values, 3, &result);

    assert(calculate_sum(values, 3, &result));
    assert(fabs(result-0.6) < EPSILON);
 }

// Boundary cases
static void test_calculate_sum_single_element(){
    double values[] = {-1.0};
    double result;

    double success = calculate_sum(values, 1, &result);

    assert(success);
    assert(result == -1.0);
 }

 // Negative cases
static void test_calculate_sum_zero_size(){
    double values[] = {1.0, 2.0, 3.0};
    double result;

    assert(!calculate_sum(values, 0, NULL));
 }
static void test_calculate_sum_null_result(){
    double values[] = {1.0, 2.0, 3.0};
    double result;

    assert(!calculate_sum(values, 3, NULL));
 }

static void test_calculate_sum_invalid_array(){
    double values[] = {1.0, INFINITY, 3.0};
    double result;

    assert(!calculate_sum(values, 3, &result));
 }


// calculate_average

//  Happy Path
static void test_calculate_average_positive_numbers(){
    double values[] = {1.0, 2.0, 3.0};
    double result;

    double success = calculate_average(values, 3, &result);

    assert(success);
    assert(result == 2.0);
 }

static void test_calculate_average_negative_numbers(){
    double values[] = {-1.0, -2.0, -3.0};
    double result;

    double success = calculate_average(values, 3, &result);

    assert(success);
    assert(result == -2.0);
 }
 static void test_calculate_average_decimal_numbers(){
    double values[] = {0.1, 0.2, 0.3};
    double result;

    double success = calculate_average(values, 3, &result);

    assert(calculate_average(values, 3, &result));
    assert(fabs(result-0.2) < EPSILON);
 }

// Boundary cases
static void test_calculate_average_single_element(){
    double values[] = {-1.0};
    double result;

    double success = calculate_average(values, 1, &result);

    assert(success);
    assert(result == -1.0);
 }

 // Negative cases
static void test_calculate_average_zero_size(){
    double values[] = {1.0, 2.0, 3.0};
    double result;

    assert(!calculate_average(values, 0, NULL));
 }
static void test_calculate_average_null_result(){
    double values[] = {1.0, 2.0, 3.0};
    double result;

    assert(!calculate_average(values, 3, NULL));
 }

static void test_calculate_average_invalid_array(){
    double values[] = {1.0, INFINITY, 3.0};
    double result;

    assert(!calculate_average(values, 3, &result));
 }



 // find_min

//  Happy Path
static void test_find_min_positive_numbers(){
    double values[] = {1.0, 2.0, 3.0};
    double result;

    double success = find_min(values, 3, &result);

    assert(success);
    assert(result == 1.0);
 }

static void test_find_min_negative_numbers(){
    double values[] = {-1.0, -2.0, -3.0};
    double result;

    double success = find_min(values, 3, &result);

    assert(success);
    assert(result == -3.0);
 }
 static void test_find_min_decimal_numbers(){
    double values[] = {0.1, 0.2, 0.3};
    double result;

    double success = find_min(values, 3, &result);

    assert(find_min(values, 3, &result));
    assert(result == 0.1);
 }

// Boundary cases
static void test_find_min_single_element(){
    double values[] = {-1.0};
    double result;

    double success = find_min(values, 1, &result);

    assert(success);
    assert(result == -1.0);
 }

 // Negative cases
static void test_find_min_zero_size(){
    double values[] = {1.0, 2.0, 3.0};
    double result;

    assert(!find_min(values, 0, NULL));
 }
static void test_find_min_null_result(){
    double values[] = {1.0, 2.0, 3.0};
    double result;

    assert(!find_min(values, 3, NULL));
 }

static void test_find_min_invalid_array(){
    double values[] = {1.0, INFINITY, 3.0};
    double result;

    assert(!find_min(values, 3, &result));
 }



// find_max

//  Happy Path
static void test_find_max_positive_numbers(){
    double values[] = {1.0, 2.0, 3.0};
    double result;

    double success = find_max(values, 3, &result);

    assert(success);
    assert(result == 3.0);
 }

static void test_find_max_negative_numbers(){
    double values[] = {-1.0, -2.0, -3.0};
    double result;

    double success = find_max(values, 3, &result);

    assert(success);
    assert(result == -1.0);
 }
 static void test_find_max_decimal_numbers(){
    double values[] = {0.1, 0.2, 0.3};
    double result;

    double success = find_max(values, 3, &result);

    assert(find_max(values, 3, &result));
    assert(result == 0.3);
 }

// Boundary cases
static void test_find_max_single_element(){
    double values[] = {-1.0};
    double result;

    double success = find_max(values, 1, &result);

    assert(success);
    assert(result == -1.0);
 }

 // Negative cases
static void test_find_max_zero_size(){
    double values[] = {1.0, 2.0, 3.0};
    double result;

    assert(!find_max(values, 0, NULL));
 }
static void test_find_max_null_result(){
    double values[] = {1.0, 2.0, 3.0};
    double result;

    assert(!find_max(values, 3, NULL));
 }

static void test_find_max_invalid_array(){
    double values[] = {1.0, INFINITY, 3.0};
    double result;

    assert(!find_max(values, 3, &result));
 }



 // sort_array

//  Happy Path
static void test_sort_array_positive_numbers(){
    double values[] = {2.0, 1.0, 3.0, 7.0, 4.0};
    double expected[] = {1.0, 2.0, 3.0, 4.0, 7.0};

    assert(sort_array(values, 5));

    for(int i = 0; i < 5; ++i){
        assert(values[i] == expected[i]);
    }
 }

static void test_sort_array_negative_numbers(){
    double values[] = {-2.0, -1.0, -3.0, -7.0, -4.0};
    double expected[] = {-7.0, -4.0, -3.0, -2.0, -1.0};

    assert(sort_array(values, 5));

    for(int i = 0; i < 5; ++i){
        assert(values[i] == expected[i]);
    }
 }

// Boundary cases
static void test_sort_array_single_element(){
    double values[] = {-2.0};
    double expected[] = {-2.0};

    assert(sort_array(values, 1));
    assert(values[0] == expected[0]);
 }

 // Negative cases
static void test_sort_array_zero_size(){
    double values[] = {1.0};

    assert(!sort_array(values, 0));   
}

static void test_sort_array_NULL(){
    assert(!sort_array(NULL, 3));   
}

static void test_sort_array_contains_nan(){
    double values[] = {1.0, NAN, 3,0};

    assert(!sort_array(values, 3));   
}


 // sort_array

//  Happy Path
static void test_calculate_percentage_change_positive_numbers(){
    double result;

    assert(calculate_percentage_change(10, 50, &result));
 }

static void test_calculate_percentage_change_negative_numbers(){
        double result;

    assert(calculate_percentage_change(-10, -50, &result));
 }

// Boundary cases
static void test_calculate_percentage_change_no_change(){
    double result;

    assert(calculate_percentage_change(100, 100, &result));
 }
 static void test_calculate_percentage_change_to_zero(){
    double result;

    assert(calculate_percentage_change(100, 0, &result));
 }
 static void test_calculate_percentage_change_sign_change(){
    double result;

    assert(calculate_percentage_change(100, -100, &result));
 }
 static void test_calculate_percentage_change_small_values(){
    double result;

    assert(calculate_percentage_change(DBL_MIN, DBL_MIN * 2, &result));
 }
 static void test_calculate_percentage_change_dbl_max(){
    double result;

    assert(calculate_percentage_change(DBL_MAX, DBL_MAX, &result));
 }
  static void test_calculate_percentage_change_large_values(){
    double result;

    assert(calculate_percentage_change(DBL_MAX, DBL_MAX / 2, &result));
 }

 // Negative cases
static void test_calculate_percentage_change_zero_old_value(){
   double result;

    assert(!calculate_percentage_change(0, 10, &result));
 }

 static void test_calculate_percentage_change_null_result(){
   double result;

    assert(!calculate_percentage_change(10, 0, NULL));
 }

static void test_calculate_percentage_change_nan_new_value(){
   double result;

    assert(!calculate_percentage_change(10, NAN, &result));
 }

 static void test_calculate_percentage_change_nan_old_value(){
   double result;

    assert(!calculate_percentage_change(NAN, 10, &result));
 }

static void test_calculate_percentage_change_infinity_old_value(){
   double result;

    assert(!calculate_percentage_change(10, INFINITY, &result));
 }

static void test_calculate_percentage_change_infinity_new_value(){
   double result;

    assert(!calculate_percentage_change(INFINITY, 10, &result));
 }

 static void test_calculate_percentage_change_overflow(){
   double result;

    assert(!calculate_percentage_change(DBL_MIN, DBL_MAX, &result));
 }


int main(void){

    // Happy path
    test_is_valid_number_positive();
    test_is_valid_number_negative();
    test_is_valid_number_zero();

    // Boundary casses
    test_is_valid_number_dbl_max();
    test_is_valid_number_dbl_min();

    // Negative cases
    test_is_valid_number_nan();
    test_is_valid_number_positive_infinity();
    test_is_valid_number_negative_infinity();



    // Happy path
    test_is_valid_array_positive_numbers();
    test_is_valid_array_negative_numbers();

    // Boundary casses
    test_is_valid_array_single_element();

    // Negative cases
    test_is_valid_array_zero_size();
    test_is_valid_array_contains_NULL();
    test_is_valid_array_contains_nan();



    // Happy path
    test_calculate_sum_positive_numbers();
    test_calculate_sum_negative_numbers();
    test_calculate_sum_decimal_numbers();

    // Boundary casses
    test_calculate_sum_single_element();

    // Negative cases
    test_calculate_sum_zero_size();
    test_calculate_sum_null_result();
    test_calculate_sum_invalid_array();



    // Happy path
    test_calculate_average_positive_numbers();
    test_calculate_average_negative_numbers();
    test_calculate_average_decimal_numbers();

    // Boundary casses
    test_calculate_average_single_element();

    // Negative cases
    test_calculate_average_zero_size();
    test_calculate_average_null_result();
    test_calculate_average_invalid_array();



    // Happy path
    test_find_min_positive_numbers();
    test_find_min_negative_numbers();
    test_find_min_decimal_numbers();

    // Boundary casses
    test_find_min_single_element();

    // Negative cases
    test_find_min_zero_size();
    test_find_min_null_result();
    test_find_min_invalid_array();



    // Happy path
    test_find_max_positive_numbers();
    test_find_max_negative_numbers();
    test_find_max_decimal_numbers();

    // Boundary casses
    test_find_max_single_element();

    // Negative cases
    test_find_max_zero_size();
    test_find_max_null_result();
    test_find_max_invalid_array();



        // Happy path
    test_sort_array_positive_numbers();
    test_sort_array_negative_numbers();

    // Boundary casses
    test_find_max_single_element();

    // Negative cases
    test_sort_array_zero_size();
    test_sort_array_NULL();
    test_sort_array_contains_nan();


    

        // Happy path
    test_sort_array_positive_numbers();
    test_sort_array_negative_numbers();

    // Boundary casses
    test_calculate_percentage_change_no_change();
    test_calculate_percentage_change_to_zero();
    test_calculate_percentage_change_sign_change();
    test_calculate_percentage_change_small_values();
    test_calculate_percentage_change_dbl_max();
    test_calculate_percentage_change_large_values();

    // Negative cases
    test_calculate_percentage_change_zero_old_value();
    test_calculate_percentage_change_null_result();
    test_calculate_percentage_change_nan_old_value();
    test_calculate_percentage_change_nan_new_value();
    test_calculate_percentage_change_infinity_old_value();
    test_calculate_percentage_change_infinity_new_value();
    test_calculate_percentage_change_overflow();

    printf("All tests passed\n");
}