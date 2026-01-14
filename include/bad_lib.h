#ifndef BAD_LIB_H
#define BAD_LIB_H

#ifdef __cplusplus
extern "C" {
#endif

// Vulnerable function prototypes
int access_array_out_of_bounds();
int buffer_overflow1();
int buffer_overflow2();
int hard_coded_credential1();
int improper_format_string();
int insecure_system_call();
int integer_overflow();
int memory_leak1();
int memory_leak2();
int memory_leak3();
int race_condition();
int return_local_address();
int SQL_injection();
int use_after_free();
int using_gets();

#ifdef __cplusplus
}
#endif

#endif