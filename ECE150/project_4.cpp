
#include "p_4_header.hpp"
#include <iostream>
#include <algorithm>

// 2.1 String length
std::size_t length( char const *a ) {
    std::size_t k{0};

    while ( a[k] != '\0' ) {
        ++k;
    }

    return k;
}


// 2.2 Comparing two strings
int compare( char const *str1, char const *str2 ) {
    std::size_t k{0};

    while ( str1[k] == str2[k] ) {
        if ( str1[k] == '\0' ) {
            return 0;
        }

        ++k;
    }

    if ( str1[k] < str2[k] ) {
        return -1;
    } else {
        return 1;
    }
}


// 2.3 Assigning a string
void assign( char *str1, char const *str2 ) {
    std::size_t k{0};

    while ( str2[k] != '\0' ) {
        str1[k] = str2[k];
        ++k;
    }

    str1[k] = '\0';
}


// 2.4 The distance between strings
unsigned int distance( char const *str1, char const *str2 ) {
    if ( str1[0] == '\0' ) {
        return length( str2 );
    }

    if ( str2[0] == '\0' ) {
        return length( str1 );
    }

    if ( str1[0] == str2[0] ) {
        return distance( str1 + 1, str2 + 1 );
    }

    return 1U + std::min(
        distance( str1 + 1, str2 + 1 ),
        std::min(
            distance( str1, str2 + 1 ),
            distance( str1 + 1, str2 )
        )
    );
}


// 2.5 Is an array of strings sorted
std::size_t is_sorted( char *array[], std::size_t capacity ) {
    for ( std::size_t k{1}; k < capacity; ++k ) {
        if ( compare( array[k], array[k - 1] ) < 0 ) {
            return k;
        }
    }

    return capacity;
}


// 2.6 The insert function
void insert( char *array[], std::size_t capacity ) {
    if ( capacity <= 1 ) {
        return;
    }

    char *value{new char[length( array[capacity - 1] ) + 1]};

    assign( value, array[capacity - 1] );

    std::size_t k{capacity - 1};

    while ( k > 0 && compare( value, array[k - 1] ) < 0 ) {
        assign( array[k], array[k - 1] );
        --k;
    }

    assign( array[k], value );

    delete[] value;
}


// 2.7 The insertion sort function
void insertion_sort( char *array[], std::size_t capacity ) {
    for ( std::size_t k{1}; k <= capacity; ++k ) {
        insert( array, k );
    }
}


// 2.8 Removing duplicates function
std::size_t remove_duplicates(
    char *array[], std::size_t capacity
) {
    if ( capacity == 0 ) {
        return 0;
    }

    std::size_t unique_count{1};

    for ( std::size_t k{1}; k < capacity; ++k ) {
        if ( compare( array[k], array[unique_count - 1] ) != 0 ) {
            assign( array[unique_count], array[k] );
            ++unique_count;
        }
    }

    return unique_count;
}


// 2.9 Finding a string
std::size_t find(
    char *array[], std::size_t capacity, char const *str
) {
    if ( capacity == 0 ) {
        return capacity;
    }

    // Search for an exact match first
    for ( std::size_t k{0}; k < capacity; ++k ) {
        if ( compare( array[k], str ) == 0 ) {
            return k;
        }
    }

    // Find the closest match
    std::size_t best_index{0};
    unsigned int min_distance{distance( array[0], str )};

    for ( std::size_t k{1}; k < capacity; ++k ) {
        unsigned int current_distance{distance( array[k], str )};

        if ( current_distance < min_distance ) {
            min_distance = current_distance;
            best_index = k;
        }
    }

    return best_index;
}


// 2.11 Deallocating memory
void free_word_array( char **word_array ) {
    delete[] word_array[0];
    delete[] word_array;
}
