include("${CMAKE_CURRENT_LIST_DIR}/rule.cmake")
include("${CMAKE_CURRENT_LIST_DIR}/file.cmake")

set(Autonomous_Car_default_library_list )

set(OUTPUT_SUFFIX elf)
# Handle files with suffix s, for group default-AVR-GCC
if(Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_assemble)
add_library(Autonomous_Car_default_default_AVR_GCC_assemble OBJECT ${Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_assemble})
    Autonomous_Car_default_default_AVR_GCC_assemble_rule(Autonomous_Car_default_default_AVR_GCC_assemble)
    list(APPEND Autonomous_Car_default_library_list "$<TARGET_OBJECTS:Autonomous_Car_default_default_AVR_GCC_assemble>")

endif()

# Handle files with suffix S, for group default-AVR-GCC
if(Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_assembleWithPreprocess)
add_library(Autonomous_Car_default_default_AVR_GCC_assembleWithPreprocess OBJECT ${Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_assembleWithPreprocess})
    Autonomous_Car_default_default_AVR_GCC_assembleWithPreprocess_rule(Autonomous_Car_default_default_AVR_GCC_assembleWithPreprocess)
    list(APPEND Autonomous_Car_default_library_list "$<TARGET_OBJECTS:Autonomous_Car_default_default_AVR_GCC_assembleWithPreprocess>")

endif()

# Handle files with suffix [cC], for group default-AVR-GCC
if(Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_compile)
add_library(Autonomous_Car_default_default_AVR_GCC_compile OBJECT ${Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_compile})
    Autonomous_Car_default_default_AVR_GCC_compile_rule(Autonomous_Car_default_default_AVR_GCC_compile)
    list(APPEND Autonomous_Car_default_library_list "$<TARGET_OBJECTS:Autonomous_Car_default_default_AVR_GCC_compile>")

endif()

# Handle files with suffix cpp, for group default-AVR-GCC
if(Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_compile_cpp)
add_library(Autonomous_Car_default_default_AVR_GCC_compile_cpp OBJECT ${Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_compile_cpp})
    Autonomous_Car_default_default_AVR_GCC_compile_cpp_rule(Autonomous_Car_default_default_AVR_GCC_compile_cpp)
    list(APPEND Autonomous_Car_default_library_list "$<TARGET_OBJECTS:Autonomous_Car_default_default_AVR_GCC_compile_cpp>")

endif()

# Handle files with suffix elf, for group default-AVR-GCC
if(Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_objcopy_ihex)
add_library(Autonomous_Car_default_default_AVR_GCC_objcopy_ihex OBJECT ${Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_objcopy_ihex})
    Autonomous_Car_default_default_AVR_GCC_objcopy_ihex_rule(Autonomous_Car_default_default_AVR_GCC_objcopy_ihex)
    list(APPEND Autonomous_Car_default_library_list "$<TARGET_OBJECTS:Autonomous_Car_default_default_AVR_GCC_objcopy_ihex>")

endif()

# Handle files with suffix elf, for group default-AVR-GCC
if(Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_objcopy_eep)
add_library(Autonomous_Car_default_default_AVR_GCC_objcopy_eep OBJECT ${Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_objcopy_eep})
    Autonomous_Car_default_default_AVR_GCC_objcopy_eep_rule(Autonomous_Car_default_default_AVR_GCC_objcopy_eep)
    list(APPEND Autonomous_Car_default_library_list "$<TARGET_OBJECTS:Autonomous_Car_default_default_AVR_GCC_objcopy_eep>")

endif()

# Handle files with suffix elf, for group default-AVR-GCC
if(Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_objcopy_lss)
add_library(Autonomous_Car_default_default_AVR_GCC_objcopy_lss OBJECT ${Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_objcopy_lss})
    Autonomous_Car_default_default_AVR_GCC_objcopy_lss_rule(Autonomous_Car_default_default_AVR_GCC_objcopy_lss)
    list(APPEND Autonomous_Car_default_library_list "$<TARGET_OBJECTS:Autonomous_Car_default_default_AVR_GCC_objcopy_lss>")

endif()

# Handle files with suffix elf, for group default-AVR-GCC
if(Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_objcopy_srec)
add_library(Autonomous_Car_default_default_AVR_GCC_objcopy_srec OBJECT ${Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_objcopy_srec})
    Autonomous_Car_default_default_AVR_GCC_objcopy_srec_rule(Autonomous_Car_default_default_AVR_GCC_objcopy_srec)
    list(APPEND Autonomous_Car_default_library_list "$<TARGET_OBJECTS:Autonomous_Car_default_default_AVR_GCC_objcopy_srec>")

endif()

# Handle files with suffix elf, for group default-AVR-GCC
if(Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_objcopy_sig)
add_library(Autonomous_Car_default_default_AVR_GCC_objcopy_sig OBJECT ${Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_objcopy_sig})
    Autonomous_Car_default_default_AVR_GCC_objcopy_sig_rule(Autonomous_Car_default_default_AVR_GCC_objcopy_sig)
    list(APPEND Autonomous_Car_default_library_list "$<TARGET_OBJECTS:Autonomous_Car_default_default_AVR_GCC_objcopy_sig>")

endif()

# Handle files with suffix elf, for group default-AVR-GCC
if(Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_objcopy_memusage)
add_library(Autonomous_Car_default_default_AVR_GCC_objcopy_memusage OBJECT ${Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_objcopy_memusage})
    Autonomous_Car_default_default_AVR_GCC_objcopy_memusage_rule(Autonomous_Car_default_default_AVR_GCC_objcopy_memusage)
    list(APPEND Autonomous_Car_default_library_list "$<TARGET_OBJECTS:Autonomous_Car_default_default_AVR_GCC_objcopy_memusage>")

endif()


# Main target for this project
add_executable(Autonomous_Car_default_image_jKdng7w1 ${Autonomous_Car_default_library_list})

set_target_properties(Autonomous_Car_default_image_jKdng7w1 PROPERTIES
    OUTPUT_NAME "default"
    SUFFIX ".elf"
    ADDITIONAL_CLEAN_FILES "${output_extensions}"
    RUNTIME_OUTPUT_DIRECTORY "${Autonomous_Car_default_output_dir}")
target_link_libraries(Autonomous_Car_default_image_jKdng7w1 PRIVATE ${Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_link})
# Add the link options from the rule file.
Autonomous_Car_default_link_rule( Autonomous_Car_default_image_jKdng7w1)


#Add objcopy steps
Autonomous_Car_default_objcopy_ihex_rule(Autonomous_Car_default_image_jKdng7w1)
Autonomous_Car_default_objcopy_eep_rule(Autonomous_Car_default_image_jKdng7w1)
Autonomous_Car_default_objcopy_lss_rule(Autonomous_Car_default_image_jKdng7w1)
Autonomous_Car_default_objcopy_srec_rule(Autonomous_Car_default_image_jKdng7w1)
Autonomous_Car_default_objcopy_sig_rule(Autonomous_Car_default_image_jKdng7w1)
Autonomous_Car_default_objcopy_memusage_rule(Autonomous_Car_default_image_jKdng7w1)

