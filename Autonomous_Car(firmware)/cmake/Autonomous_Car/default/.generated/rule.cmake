# The following functions contains all the flags passed to the different build stages.

set(PACK_REPO_PATH "C:/Users/LEGION/.mchp_packs" CACHE PATH "Path to the root of a pack repository.")

function(Autonomous_Car_default_default_AVR_GCC_assemble_rule target)
    set(options
        "-x"
        "assembler-with-cpp"
        "${MP_EXTRA_AS_PRE}"
        "-mmcu=atmega32a"
        "-B${PACK_REPO_PATH}/Microchip/ATmega_DFP/3.6.299/gcc/dev/atmega32a"
        "-c"
        "-Wa,--defsym=__MPLAB_BUILD=1${MP_EXTRA_AS_POST}")
    list(REMOVE_ITEM options "")
    target_compile_options(${target} PRIVATE "${options}")
    target_compile_definitions(${target}
        PRIVATE "__ATmega32A__"
        PRIVATE "default=default")
    target_include_directories(${target} PRIVATE "${PACK_REPO_PATH}/Microchip/ATmega_DFP/3.6.299/include")
endfunction()
function(Autonomous_Car_default_default_AVR_GCC_assembleWithPreprocess_rule target)
    set(options
        "-x"
        "assembler-with-cpp"
        "${MP_EXTRA_AS_PRE}"
        "-mmcu=atmega32a"
        "-B${PACK_REPO_PATH}/Microchip/ATmega_DFP/3.6.299/gcc/dev/atmega32a"
        "-c"
        "-Wa,--defsym=__MPLAB_BUILD=1${MP_EXTRA_AS_POST}")
    list(REMOVE_ITEM options "")
    target_compile_options(${target} PRIVATE "${options}")
    target_compile_definitions(${target}
        PRIVATE "__ATmega32A__"
        PRIVATE "default=default")
    target_include_directories(${target} PRIVATE "${PACK_REPO_PATH}/Microchip/ATmega_DFP/3.6.299/include")
endfunction()
function(Autonomous_Car_default_default_AVR_GCC_compile_rule target)
    set(options
        "-g"
        "-gdwarf-2"
        "${MP_EXTRA_CC_PRE}"
        "-mmcu=atmega32a"
        "-B${PACK_REPO_PATH}/Microchip/ATmega_DFP/3.6.299/gcc/dev/atmega32a"
        "-x"
        "c"
        "-c"
        "-funsigned-char"
        "-funsigned-bitfields"
        "-O1"
        "-ffunction-sections"
        "-fdata-sections"
        "-fpack-struct"
        "-fshort-enums"
        "-Wall")
    list(REMOVE_ITEM options "")
    target_compile_options(${target} PRIVATE "${options}")
    target_compile_definitions(${target}
        PRIVATE "__ATmega32A__"
        PRIVATE "default=default")
    target_include_directories(${target} PRIVATE "${PACK_REPO_PATH}/Microchip/ATmega_DFP/3.6.299/include")
endfunction()
function(Autonomous_Car_default_default_AVR_GCC_compile_cpp_rule target)
    set(options
        "-g"
        "-gdwarf-2"
        "${MP_EXTRA_CC_PRE}"
        "-mmcu=atmega32a"
        "-B${PACK_REPO_PATH}/Microchip/ATmega_DFP/3.6.299/gcc/dev/atmega32a"
        "-x"
        "c++"
        "-c"
        "-funsigned-char"
        "-funsigned-bitfields"
        "-O1"
        "-ffunction-sections"
        "-fdata-sections"
        "-fpack-struct"
        "-fshort-enums"
        "-Wall")
    list(REMOVE_ITEM options "")
    target_compile_options(${target} PRIVATE "${options}")
    target_compile_definitions(${target}
        PRIVATE "__ATmega32A__"
        PRIVATE "default=default")
    target_include_directories(${target} PRIVATE "${PACK_REPO_PATH}/Microchip/ATmega_DFP/3.6.299/include")
endfunction()
function(Autonomous_Car_default_link_rule target)
    set(options
        "-gdwarf-2"
        "${MP_EXTRA_LD_PRE}"
        "-mmcu=atmega32a"
        "-B${PACK_REPO_PATH}/Microchip/ATmega_DFP/3.6.299/gcc/dev/atmega32a"
        "-Wl,-Map=mem.map"
        "-Wl,--defsym=__MPLAB_BUILD=1${MP_EXTRA_LD_POST}"
        "-Wl,--gc-sections")
    list(REMOVE_ITEM options "")
    target_link_options(${target} PRIVATE "${options}")
    target_compile_definitions(${target}
        PRIVATE "__ATmega32A__"
        PRIVATE "default=default")
endfunction()
function(Autonomous_Car_default_objcopy_ihex_rule target)
    add_custom_command(
        TARGET ${target}
        POST_BUILD
        COMMAND ${OBJCOPY}
        ARGS --output-target=ihex ${Autonomous_Car_default_image_name} ${Autonomous_Car_default_image_base_name}.hex
        WORKING_DIRECTORY ${Autonomous_Car_default_output_dir})
endfunction()
function(Autonomous_Car_default_objcopy_eep_rule target)
    add_custom_command(
        TARGET ${target}
        POST_BUILD
        COMMAND ${OBJCOPY}
        ARGS --only-section=.eeprom --change-section-lma .eeprom=0 --no-change-warnings --output-target=ihex ${Autonomous_Car_default_image_name} ${Autonomous_Car_default_image_base_name}.eep
        WORKING_DIRECTORY ${Autonomous_Car_default_output_dir})
endfunction()
function(Autonomous_Car_default_objcopy_lss_rule target)
    add_custom_command(
        TARGET ${target}
        POST_BUILD
        COMMAND ${OBJDUMP}
        ARGS --disassemble --wide --demangle --line-numbers --section-headers --source ${Autonomous_Car_default_image_name} > ${Autonomous_Car_default_image_base_name}.lss
        WORKING_DIRECTORY ${Autonomous_Car_default_output_dir})
endfunction()
function(Autonomous_Car_default_objcopy_srec_rule target)
    add_custom_command(
        TARGET ${target}
        POST_BUILD
        COMMAND ${OBJCOPY}
        ARGS --output-target=srec --remove-section=.eeprom --remove-section=.fuse --remove-section=.lock --remove-section=.signature ${Autonomous_Car_default_image_name} ${Autonomous_Car_default_image_base_name}.srec
        WORKING_DIRECTORY ${Autonomous_Car_default_output_dir})
endfunction()
function(Autonomous_Car_default_objcopy_sig_rule target)
    add_custom_command(
        TARGET ${target}
        POST_BUILD
        COMMAND ${OBJCOPY}
        ARGS --only-section=.user_signatures --change-section-lma .user_signatures=0 --no-change-warnings --output-target=ihex ${Autonomous_Car_default_image_name} ${Autonomous_Car_default_image_base_name}.usersignatures
        WORKING_DIRECTORY ${Autonomous_Car_default_output_dir})
endfunction()
function(Autonomous_Car_default_objcopy_memusage_rule target)
    add_custom_command(
        TARGET ${target}
        POST_BUILD
        COMMAND ${OBJDUMP}
        ARGS -Pmem-usage ${Autonomous_Car_default_image_name}
        WORKING_DIRECTORY ${Autonomous_Car_default_output_dir})
endfunction()
