#include <iostream>
#include <string>
#include "bad_lib.h"

int main() {
    std::cout << "Starting sasty..." << std::endl;

    access_array_out_of_bounds();
    buffer_overflow1();
    buffer_overflow2();
    hard_coded_credential1();
    improper_format_string();
    insecure_system_call();
    integer_overflow();
    memory_leak1();
    memory_leak2();
    memory_leak3();
    race_condition();
    return_local_address();
    SQL_injection();
    use_after_free();
    using_gets();

    return 0;
}