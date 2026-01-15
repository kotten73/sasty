
find_package(SQLite3 REQUIRED)

add_library(bad_lib STATIC 
    access_array_out_of_bounds.c
    buffer_overflow1.c
    buffer_overflow2.c
    dereference_NULL_ptr.c
    hard_coded_credential1.c
    improper_format_string.c
    insecure_system_call.c
    integer_overflow.c
    memory_leak1.c
    memory_leak2.c
    memory_leak3.c
    race_condition.c
    return_local_address.c
    SQL_injection.c
    use_after_free.c
    using_gets.c
)
    
# Make it more bad!
target_compile_options(bad_lib PRIVATE
    "-save-temps=obj"        # Generate .i and .ii files
    "-O0"                    # Disable optimization (prevent code deletion)
    "-g"                     # Include debug symbols
    "-fno-stack-protector"   # Remove buffer overflow protection
    "-U_FORTIFY_SOURCE"      # Disable fortification
    "-D_FORTIFY_SOURCE=0"    
    "-Wno-error"             # Ensure warnings never stop the build
    "$<$<CXX_COMPILER_ID:GNU>:-fpermissive>"   
)

target_link_libraries(bad_lib PRIVATE SQLite::SQLite3)
