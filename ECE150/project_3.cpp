#include <iostream>
#include <cassert>

double *geometric( double a, double ratio, std::size_t cap ) {

    double *arr{ new double[cap]{} };

    if ( cap > 0 ) {
        arr[0] = a;
    }

    for ( std::size_t i{ 1 }; i < cap; ++i ) {
        arr[i] = arr[i - 1] * ratio;
    }

    return arr;
}

double *cross_correlation(double array0[], std::size_t cap0, double array1[], std::size_t cap1) {

    assert( cap0 + cap1 >= 1 );

    std::size_t capacity{ cap0 + cap1 - 1 };

    double *result{ new double[capacity]{} };

    for ( std::size_t i{ 0 }; i < cap0; ++i ) {
        for ( std::size_t j{ 0 }; j < cap1; ++j ) {
            result[i + j] += array0[i] * array1[j];
        }
    }

    return result;
}

std::size_t shift_duplicates(int array[], std::size_t capacity) {

    std::size_t uniquecount{ 0 };
    std::size_t activeend{ capacity };
   
    while ( uniquecount < activeend ) {
        bool copy{ false };

        for ( std::size_t j{ 0 }; j < uniquecount; ++j ) {
            if ( array[j] == array[uniquecount] ) {
                copy = true;
                break;
            }
        }

        if ( !copy ) {
            ++uniquecount;
        } else {
            int copyvalue{ array[uniquecount] };

            for ( std::size_t j{ uniquecount }; j + 1 < activeend; ++j ) {
                array[j] = array[j + 1];
            }

            array[activeend - 1] = copyvalue;
            --activeend;
        }
    }

    return uniquecount;
}

void deallocate(double *&ptr, bool is_array, std::size_t capacity = 0) {
   
    if ( is_array ) {
        for ( std::size_t i{ 0 }; i < capacity; ++i ) {
            ptr[i] = 0;
        }

        delete[] ptr;
    } else {
        *ptr = 0;
        delete ptr;
    }

    ptr = nullptr;
}




int main() {
    // Function 1: geometric
    double *result1{ geometric( 2.0, 3.0, 5 ) };

    for ( std::size_t i{ 0 }; i < 5; ++i ) {
        std::cout << result1[i] << " ";
    }

    std::cout << std::endl;

    delete[] result1;
    result1 = nullptr;

    std::cout << "end of first func." << std::endl;


    // Function 2: cross_correlation
    double array0[]{ 1, 2, 3 };
    double array1[]{ 4, 5 };

    std::size_t cap0{ 3 };
    std::size_t cap1{ 2 };

    double *result2{
        cross_correlation( array0, cap0, array1, cap1 )
    };

    std::size_t capacity{ cap0 + cap1 - 1 };

    for ( std::size_t i{ 0 }; i < capacity; ++i ) {
        std::cout << result2[i] << " ";
    }

    std::cout << std::endl;

    delete[] result2;
    result2 = nullptr;

    std::cout << "end of second func." << std::endl;


    // Function 3: shift_duplicates
    int data[10]{ 5, 4, 2, 2, 2, 4, 5, 1, 4, 3 };

    std::size_t uniqueCount{
        shift_duplicates( data, 10 )
    };

    std::cout << "Unique count: " << uniqueCount << std::endl;

    for ( std::size_t i{ 0 }; i < 10; ++i ) {
        std::cout << data[i] << " ";
    }

    std::cout << std::endl;
    std::cout << "end of third func." << std::endl;


    // Function 4: deallocate
    double *arr{ new double[3]{ 1.0, 2.0, 3.0 } };

    deallocate( arr, true, 3 );

    if ( arr == nullptr ) {
        std::cout << "Array deallocated successfully" << std::endl;
    }

    double *ptr{ new double{ 5.0 } };

    deallocate( ptr, false );

    if ( ptr == nullptr ) {
        std::cout << "Single double deallocated successfully" << std::endl;
    }

    std::cout << "end of fourth func." << std::endl;

    return 0;
}
