# The following variables contains the files used by the different stages of the build process.
set(Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_assemble)
set_source_files_properties(${Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_assemble} PROPERTIES LANGUAGE ASM)

# For assembly files, add "." to the include path for each file so that .include with a relative path works
foreach(source_file ${Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_assemble})
        set_source_files_properties(${source_file} PROPERTIES INCLUDE_DIRECTORIES "$<PATH:NORMAL_PATH,$<PATH:REMOVE_FILENAME,${source_file}>>")
endforeach()

set(Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_assembleWithPreprocess)
set_source_files_properties(${Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_assembleWithPreprocess} PROPERTIES LANGUAGE ASM)

# For assembly files, add "." to the include path for each file so that .include with a relative path works
foreach(source_file ${Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_assembleWithPreprocess})
        set_source_files_properties(${source_file} PROPERTIES INCLUDE_DIRECTORIES "$<PATH:NORMAL_PATH,$<PATH:REMOVE_FILENAME,${source_file}>>")
endforeach()

set(Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_compile
    "${CMAKE_CURRENT_SOURCE_DIR}/../../../HAL/LCD/LCD.c"
    "${CMAKE_CURRENT_SOURCE_DIR}/../../../HAL/LED/LED.c"
    "${CMAKE_CURRENT_SOURCE_DIR}/../../../HAL/Motors/Motors.c"
    "${CMAKE_CURRENT_SOURCE_DIR}/../../../HAL/SERVO/SERVO.c"
    "${CMAKE_CURRENT_SOURCE_DIR}/../../../HAL/ULTRASONIC/ULTRASONIC.c"
    "${CMAKE_CURRENT_SOURCE_DIR}/../../../MCAL/ADC/ADC.c"
    "${CMAKE_CURRENT_SOURCE_DIR}/../../../MCAL/DIO/DIO.C"
    "${CMAKE_CURRENT_SOURCE_DIR}/../../../MCAL/TIMER/TIMER0/TIMER0.c"
    "${CMAKE_CURRENT_SOURCE_DIR}/../../../MCAL/TIMER/TIMER1/TIMER1.c"
    "${CMAKE_CURRENT_SOURCE_DIR}/../../../MCAL/TIMER/TIMER2/TIMER2.c"
    "${CMAKE_CURRENT_SOURCE_DIR}/../../../main.c")
set_source_files_properties(${Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_compile} PROPERTIES LANGUAGE C)
set(Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_compile_cpp)
set_source_files_properties(${Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_compile_cpp} PROPERTIES LANGUAGE CXX)
set(Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_link)
set(Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_objcopy_ihex)
set(Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_objcopy_eep)
set(Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_objcopy_lss)
set(Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_objcopy_srec)
set(Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_objcopy_sig)
set(Autonomous_Car_default_default_AVR_GCC_FILE_TYPE_objcopy_memusage)
set(Autonomous_Car_default_image_name "default.elf")
set(Autonomous_Car_default_image_base_name "default")

# The output directory of the final image.
set(Autonomous_Car_default_output_dir "${CMAKE_CURRENT_SOURCE_DIR}/../../../out/Autonomous_Car")

# The full path to the final image.
set(Autonomous_Car_default_full_path_to_image ${Autonomous_Car_default_output_dir}/${Autonomous_Car_default_image_name})

# Potential output file extensions
set(output_extensions
    .hex
    .lss
    .eep
    .srec
    .usersignatures)
list(TRANSFORM output_extensions PREPEND "${Autonomous_Car_default_output_dir}/${Autonomous_Car_default_image_base_name}")
