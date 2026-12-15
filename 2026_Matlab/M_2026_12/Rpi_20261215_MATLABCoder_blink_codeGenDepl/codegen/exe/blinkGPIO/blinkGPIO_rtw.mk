###########################################################################
## Makefile generated for component 'blinkGPIO'. 
## 
## Makefile     : blinkGPIO_rtw.mk
## Generated on : Wed Dec 16 00:35:11 2026
## Final product: $(START_DIR)/blinkGPIO.elf
## Product type : executable
## 
###########################################################################

###########################################################################
## MACROS
###########################################################################

# Macro Descriptions:
# PRODUCT_NAME            Name of the system to build
# MAKEFILE                Name of this makefile

PRODUCT_NAME              = blinkGPIO
MAKEFILE                  = blinkGPIO_rtw.mk
MATLAB_ROOT               = $(MATLAB_WORKSPACE)/usr/local/MATLAB/R2026b
MATLAB_BIN                = $(MATLAB_WORKSPACE)/usr/local/MATLAB/R2026b/bin
MATLAB_ARCH_BIN           = $(MATLAB_BIN)/glnxa64
START_DIR                 = $(MATLAB_WORKSPACE)/home/bexin/Workspace/Matlab_Projects/2026_Matlab/M_2026_12/Rpi_20261215_MATLABCoder_blink_codeGenDepl
TGT_FCN_LIB               = ISO_C
SOLVER_OBJ                = 
CLASSIC_INTERFACE         = 0
MODEL_HAS_DYNAMICALLY_LOADED_SFCNS = 
RELATIVE_PATH_TO_ANCHOR   = ../../..
LINUX_TARGET_CUSTOM_LIBS  = -lSDL -lmwraspiperipheral -lgpiod -ldl
CUSTOM_C_FLAGS            = 
CUSTOM_CPP_FLAGS          = 
C_STANDARD_OPTS           = 
CPP_STANDARD_OPTS         = 

###########################################################################
## TOOLCHAIN SPECIFICATIONS
###########################################################################

# Toolchain Name:          GNU GCC RPIUtils
# Supported Version(s):    
# ToolchainInfo Version:   2026b
# Specification Revision:  1.0
# 

#-----------
# MACROS
#-----------

CCOUTPUTFLAG = --output_file=
LDOUTPUTFLAG = --output_file=

TOOLCHAIN_SRCS = 
TOOLCHAIN_INCS = 
TOOLCHAIN_LIBS = -lm -lrt -lpthread -ldl -lm -lstdc++ -lrt -lpthread -ldl

FORMAT_FOR_ECHO_SH               = ""'$1'
FORMAT_FOR_ECHO                  = $(FORMAT_FOR_ECHO_SH)
HASH                             = \#
SEMICOLON                        = ;
OPEN_PAREN                       = (
CLOSE_PAREN                      = )
ESCAPE_SPECIAL_CHARS             = $(strip $(subst $(CLOSE_PAREN),\$(CLOSE_PAREN),\
	$(subst $(OPEN_PAREN),\$(OPEN_PAREN),\
	$(subst &,\&,\
	$(subst ~,\~,\
	$(subst ?,\?,\
	$(subst *,\*,\
	$(subst },\},\
	$(subst {,\{,\
	$(subst >,\>,\
	$(subst <,\<,\
	$(subst !,\!,\
	$(subst ],\],\
	$(subst [,\[,\
	$(subst $(HASH),\$(HASH),\
	$(subst \\,\\\,\
	$(subst ',\',\
	$(subst ",\",\
	$1))))))))))))))))))

#------------------------
# BUILD TOOL COMMANDS
#------------------------

# Assembler: GNU GCC RPIUtils Assembler
AS = as

# C Compiler: GNU GCC RPIUtils C Compiler
CC = gcc

# Linker: GNU GCC RPIUtils Linker
LD = gcc

# C++ Compiler: GNU GCC RPIUtils C++ Compiler
CPP = g++

# C++ Linker: GNU GCC RPIUtils C++ Linker
CPP_LD = g++

# Archiver: GNU GCC RPIUtils Archiver
AR = ar

# MEX Tool: MEX Tool
MEX_PATH = $(MATLAB_ARCH_BIN)
MEX = "$(MEX_PATH)/mex"

# Download: Download
DOWNLOAD =

# Execute: Execute
EXECUTE = $(PRODUCT)

# Builder: Make Tool
MAKE = make


#-------------------------
# Directives/Utilities
#-------------------------

ASDEBUG             = -g
AS_OUTPUT_FLAG      = -o
CDEBUG              = -g
C_OUTPUT_FLAG       = -o
LDDEBUG             = -g
OUTPUT_FLAG         = -o
CPPDEBUG            = -g
CPP_OUTPUT_FLAG     = -o
CPPLDDEBUG          = -g
OUTPUT_FLAG         = -o
ARDEBUG             =
STATICLIB_OUTPUT_FLAG =
MEX_DEBUG           = -g
RM                  =
ECHO                = echo
MV                  =
RUN                 =

#--------------------------------------
# "Faster Runs" Build Configuration
#--------------------------------------

ARFLAGS              = -r
ASFLAGS              = -c \
                       $(ASFLAGS_ADDITIONAL) \
                       $(INCLUDES)
CFLAGS               = -c \
                       -MMD -MP -MF"$(@:%.o=%.dep)" -MT"$@"  \
                       -O2 \
                        -DMW_NUM_CORES=$(shell nproc)  \
                       $(CUSTOM_C_FLAGS)
CPPFLAGS             = -c \
                       -MMD -MP -MF"$(@:%.o=%.dep)" -MT"$@"  \
                       -fpermissive  \
                       -O2 \
                        -DMW_NUM_CORES=$(shell nproc)  \
                       $(CUSTOM_CPP_FLAGS)
CPP_LDFLAGS          = -Wl,--no-as-needed
CPP_SHAREDLIB_LDFLAGS  = -shared  \
                         -Wl,--no-as-needed
DOWNLOAD_FLAGS       =
EXECUTE_FLAGS        =
LDFLAGS              = -Wl,--no-as-needed
MEX_CPPFLAGS         =
MEX_CPPLDFLAGS       =
MEX_CFLAGS           =
MEX_LDFLAGS          =
MAKE_FLAGS           = -j$(($(nproc)+1)) -Otarget -f $(MAKEFILE)
SHAREDLIB_LDFLAGS    = -shared  \
                       -Wl,--no-as-needed



###########################################################################
## OUTPUT INFO
###########################################################################

PRODUCT = $(START_DIR)/blinkGPIO.elf
PRODUCT_TYPE = "executable"
BUILD_TYPE = "Executable"

###########################################################################
## INCLUDE PATHS
###########################################################################

INCLUDES_BUILDINFO = -I$(START_DIR)/codegen/exe/blinkGPIO -I$(START_DIR) -I$(MATLAB_ROOT)/toolbox/rpib/rpiutils/include -I$(MATLAB_ROOT)/toolbox/rpib/raspiML/unifiedserver -I$(START_DIR)/codegen/exe/blinkGPIO/examples -I$(MATLAB_ROOT)/toolbox/rpib/raspiML/include -I$(MATLAB_ROOT)/toolbox/coder/rtiostream/src/utils -I$(MATLAB_ROOT)/extern/include

INCLUDES = $(INCLUDES_BUILDINFO)

###########################################################################
## DEFINES
###########################################################################

DEFINES_ = -DMW_PWMBLOCK -D__MW_TARGET_USE_HARDWARE_RESOURCES_H__ -DMW_MATLABTARGET
DEFINES_CUSTOM = 
DEFINES_SKIPFORSIL = -D__linux__ -DARM_PROJECT -D_USE_TARGET_UDP_ -D_RUNONTARGETHARDWARE_BUILD_ -DSTACK_SIZE=200000
DEFINES_STANDARD = -DMODEL=blinkGPIO

DEFINES = $(DEFINES_) $(DEFINES_CUSTOM) $(DEFINES_SKIPFORSIL) $(DEFINES_STANDARD)

###########################################################################
## SOURCE FILES
###########################################################################

SRCS = $(MATLAB_ROOT)/toolbox/rpib/rpiutils/src/MW_SDL_video_display.c $(MATLAB_ROOT)/toolbox/rpib/raspiML/unifiedserver/MW_PWM_GPIO.c $(MATLAB_ROOT)/toolbox/rpib/raspiML/unifiedserver/MW_pigs.c $(MATLAB_ROOT)/toolbox/rpib/raspiML/unifiedserver/mw_pigpio_wrapper.c $(MATLAB_ROOT)/toolbox/rpib/raspiML/unifiedserver/system.c $(MATLAB_ROOT)/toolbox/rpib/raspiML/unifiedserver/devices.c $(START_DIR)/codegen/exe/blinkGPIO/coder_posix_time.c $(START_DIR)/codegen/exe/blinkGPIO/blinkGPIO_main_terminate.c $(START_DIR)/codegen/exe/blinkGPIO/blinkGPIO_data.c $(START_DIR)/codegen/exe/blinkGPIO/blinkGPIO_initialize.c $(START_DIR)/codegen/exe/blinkGPIO/blinkGPIO_terminate.c $(START_DIR)/codegen/exe/blinkGPIO/blinkGPIO.c $(START_DIR)/codegen/exe/blinkGPIO/raspi.c $(START_DIR)/codegen/exe/blinkGPIO/SDLVideoDisplay.c $(START_DIR)/codegen/exe/blinkGPIO/pause.c $(START_DIR)/codegen/exe/blinkGPIO/examples/main.c $(MATLAB_ROOT)/toolbox/rpib/raspiML/src/MW_raspi_init.c $(MATLAB_ROOT)/toolbox/rpib/raspiML/src/periphs/MW_Pyserver_control.c $(MATLAB_ROOT)/toolbox/rpib/raspiML/src/linuxtimelogger/linuxTimeLogger.c

ALL_SRCS = $(SRCS)

###########################################################################
## OBJECTS
###########################################################################

OBJS = MW_SDL_video_display.c.o MW_PWM_GPIO.c.o MW_pigs.c.o mw_pigpio_wrapper.c.o system.c.o devices.c.o coder_posix_time.c.o blinkGPIO_main_terminate.c.o blinkGPIO_data.c.o blinkGPIO_initialize.c.o blinkGPIO_terminate.c.o blinkGPIO.c.o raspi.c.o SDLVideoDisplay.c.o pause.c.o main.c.o MW_raspi_init.c.o MW_Pyserver_control.c.o linuxTimeLogger.c.o

ALL_OBJS = $(OBJS)

###########################################################################
## PREBUILT OBJECT FILES
###########################################################################

PREBUILT_OBJS = 

###########################################################################
## LIBRARIES
###########################################################################

LIBS = $(LINUX_TARGET_LIBS_MACRO)

###########################################################################
## SYSTEM LIBRARIES
###########################################################################

SYSTEM_LIBS = 

###########################################################################
## ADDITIONAL TOOLCHAIN FLAGS
###########################################################################

#---------------
# C Compiler
#---------------

CFLAGS_ = -fopenmp
CFLAGS_BASIC = $(DEFINES) $(INCLUDES)

CFLAGS += $(CFLAGS_) $(CFLAGS_BASIC)

#-----------------
# C++ Compiler
#-----------------

CPPFLAGS_ = -fopenmp
CPPFLAGS_BASIC = $(DEFINES) $(INCLUDES)

CPPFLAGS += $(CPPFLAGS_) $(CPPFLAGS_BASIC)

#---------------
# C++ Linker
#---------------

CPP_LDFLAGS_ = -fopenmp

CPP_LDFLAGS += $(CPP_LDFLAGS_)

#------------------------------
# C++ Shared Library Linker
#------------------------------

CPP_SHAREDLIB_LDFLAGS_ = -fopenmp

CPP_SHAREDLIB_LDFLAGS += $(CPP_SHAREDLIB_LDFLAGS_)

#-----------
# Linker
#-----------

LDFLAGS_ = -fopenmp

LDFLAGS += $(LDFLAGS_)

#--------------------------
# Shared Library Linker
#--------------------------

SHAREDLIB_LDFLAGS_ = -fopenmp

SHAREDLIB_LDFLAGS += $(SHAREDLIB_LDFLAGS_)

###########################################################################
## INLINED COMMANDS
###########################################################################


DERIVED_SRCS = $(subst .o,.dep,$(OBJS))

build:

%.dep:



-include codertarget_assembly_flags.mk
-include *.dep


###########################################################################
## PHONY TARGETS
###########################################################################

.PHONY : all build buildobj clean info prebuild download execute


all : build
	echo $(call FORMAT_FOR_ECHO,### Successfully generated all binary outputs.)


build : prebuild $(PRODUCT)


buildobj : prebuild $(OBJS) $(PREBUILT_OBJS) $(LIBS)
	echo $(call FORMAT_FOR_ECHO,### Successfully generated all binary outputs.)


prebuild : 


download : $(PRODUCT)


execute : download
	echo $(call FORMAT_FOR_ECHO,### Invoking postbuild tool Execute ...)
	$(EXECUTE) $(EXECUTE_FLAGS)
	echo $(call FORMAT_FOR_ECHO,### Done invoking postbuild tool.)


###########################################################################
## FINAL TARGET
###########################################################################

#-------------------------------------------
# Create a standalone executable            
#-------------------------------------------

$(PRODUCT) : $(OBJS) $(PREBUILT_OBJS) $(LIBS)
	echo $(call FORMAT_FOR_ECHO,### Creating standalone executable "$(PRODUCT)" ...)
	$(LD) $(LDFLAGS) -o $(PRODUCT) $(OBJS) $(LIBS) $(SYSTEM_LIBS) $(TOOLCHAIN_LIBS)
	echo $(call FORMAT_FOR_ECHO,### Created: "$(PRODUCT)")


###########################################################################
## INTERMEDIATE TARGETS
###########################################################################

#---------------------
# SOURCE-TO-OBJECT
#---------------------

%.c.o : %.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.cpp.o : %.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.s.o : %.s
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.c.o : $(RELATIVE_PATH_TO_ANCHOR)/%.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.cpp.o : $(RELATIVE_PATH_TO_ANCHOR)/%.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.s.o : $(RELATIVE_PATH_TO_ANCHOR)/%.s
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.c.o : $(START_DIR)/codegen/exe/blinkGPIO/%.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.cpp.o : $(START_DIR)/codegen/exe/blinkGPIO/%.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.s.o : $(START_DIR)/codegen/exe/blinkGPIO/%.s
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.c.o : $(START_DIR)/%.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.cpp.o : $(START_DIR)/%.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.s.o : $(START_DIR)/%.s
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.c.o : $(START_DIR)/codegen/exe/blinkGPIO/examples/%.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.cpp.o : $(START_DIR)/codegen/exe/blinkGPIO/examples/%.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.s.o : $(START_DIR)/codegen/exe/blinkGPIO/examples/%.s
	$(AS) $(ASFLAGS) -o "$@" "$<"


MW_SDL_video_display.c.o : $(MATLAB_ROOT)/toolbox/rpib/rpiutils/src/MW_SDL_video_display.c
	$(CC) $(CFLAGS) -o "$@" "$<"


MW_PWM_GPIO.c.o : $(MATLAB_ROOT)/toolbox/rpib/raspiML/unifiedserver/MW_PWM_GPIO.c
	$(CC) $(CFLAGS) -o "$@" "$<"


MW_pigs.c.o : $(MATLAB_ROOT)/toolbox/rpib/raspiML/unifiedserver/MW_pigs.c
	$(CC) $(CFLAGS) -o "$@" "$<"


mw_pigpio_wrapper.c.o : $(MATLAB_ROOT)/toolbox/rpib/raspiML/unifiedserver/mw_pigpio_wrapper.c
	$(CC) $(CFLAGS) -o "$@" "$<"


system.c.o : $(MATLAB_ROOT)/toolbox/rpib/raspiML/unifiedserver/system.c
	$(CC) $(CFLAGS) -o "$@" "$<"


devices.c.o : $(MATLAB_ROOT)/toolbox/rpib/raspiML/unifiedserver/devices.c
	$(CC) $(CFLAGS) -o "$@" "$<"


coder_posix_time.c.o : $(START_DIR)/codegen/exe/blinkGPIO/coder_posix_time.c
	$(CC) $(CFLAGS) -o "$@" "$<"


blinkGPIO_main_terminate.c.o : $(START_DIR)/codegen/exe/blinkGPIO/blinkGPIO_main_terminate.c
	$(CC) $(CFLAGS) -o "$@" "$<"


blinkGPIO_data.c.o : $(START_DIR)/codegen/exe/blinkGPIO/blinkGPIO_data.c
	$(CC) $(CFLAGS) -o "$@" "$<"


blinkGPIO_initialize.c.o : $(START_DIR)/codegen/exe/blinkGPIO/blinkGPIO_initialize.c
	$(CC) $(CFLAGS) -o "$@" "$<"


blinkGPIO_terminate.c.o : $(START_DIR)/codegen/exe/blinkGPIO/blinkGPIO_terminate.c
	$(CC) $(CFLAGS) -o "$@" "$<"


blinkGPIO.c.o : $(START_DIR)/codegen/exe/blinkGPIO/blinkGPIO.c
	$(CC) $(CFLAGS) -o "$@" "$<"


raspi.c.o : $(START_DIR)/codegen/exe/blinkGPIO/raspi.c
	$(CC) $(CFLAGS) -o "$@" "$<"


SDLVideoDisplay.c.o : $(START_DIR)/codegen/exe/blinkGPIO/SDLVideoDisplay.c
	$(CC) $(CFLAGS) -o "$@" "$<"


pause.c.o : $(START_DIR)/codegen/exe/blinkGPIO/pause.c
	$(CC) $(CFLAGS) -o "$@" "$<"


main.c.o : $(START_DIR)/codegen/exe/blinkGPIO/examples/main.c
	$(CC) $(CFLAGS) -o "$@" "$<"


MW_raspi_init.c.o : $(MATLAB_ROOT)/toolbox/rpib/raspiML/src/MW_raspi_init.c
	$(CC) $(CFLAGS) -o "$@" "$<"


MW_Pyserver_control.c.o : $(MATLAB_ROOT)/toolbox/rpib/raspiML/src/periphs/MW_Pyserver_control.c
	$(CC) $(CFLAGS) -o "$@" "$<"


linuxTimeLogger.c.o : $(MATLAB_ROOT)/toolbox/rpib/raspiML/src/linuxtimelogger/linuxTimeLogger.c
	$(CC) $(CFLAGS) -o "$@" "$<"


###########################################################################
## DEPENDENCIES
###########################################################################

$(ALL_OBJS) : rtw_proj.tmw $(MAKEFILE)


###########################################################################
## MISCELLANEOUS TARGETS
###########################################################################

info : 
	echo $(call FORMAT_FOR_ECHO,### PRODUCT = $(PRODUCT))
	echo $(call FORMAT_FOR_ECHO,### PRODUCT_TYPE = $(PRODUCT_TYPE))
	echo $(call FORMAT_FOR_ECHO,### BUILD_TYPE = $(BUILD_TYPE))
	echo $(call FORMAT_FOR_ECHO,### INCLUDES = $(INCLUDES))
	echo $(call FORMAT_FOR_ECHO,### DEFINES = $(DEFINES))
	echo $(call FORMAT_FOR_ECHO,### ALL_SRCS = $(ALL_SRCS))
	echo $(call FORMAT_FOR_ECHO,### ALL_OBJS = $(ALL_OBJS))
	echo $(call FORMAT_FOR_ECHO,### LIBS = $(LIBS))
	echo $(call FORMAT_FOR_ECHO,### MODELREF_LIBS = $(MODELREF_LIBS))
	echo $(call FORMAT_FOR_ECHO,### SYSTEM_LIBS = $(SYSTEM_LIBS))
	echo $(call FORMAT_FOR_ECHO,### TOOLCHAIN_LIBS = $(TOOLCHAIN_LIBS))
	echo $(call FORMAT_FOR_ECHO,### ASFLAGS = $(ASFLAGS))
	echo $(call FORMAT_FOR_ECHO,### CFLAGS = $(CFLAGS))
	echo $(call FORMAT_FOR_ECHO,### LDFLAGS = $(LDFLAGS))
	echo $(call FORMAT_FOR_ECHO,### SHAREDLIB_LDFLAGS = $(SHAREDLIB_LDFLAGS))
	echo $(call FORMAT_FOR_ECHO,### CPPFLAGS = $(CPPFLAGS))
	echo $(call FORMAT_FOR_ECHO,### CPP_LDFLAGS = $(CPP_LDFLAGS))
	echo $(call FORMAT_FOR_ECHO,### CPP_SHAREDLIB_LDFLAGS = $(CPP_SHAREDLIB_LDFLAGS))
	echo $(call FORMAT_FOR_ECHO,### ARFLAGS = $(ARFLAGS))
	echo $(call FORMAT_FOR_ECHO,### MEX_CFLAGS = $(MEX_CFLAGS))
	echo $(call FORMAT_FOR_ECHO,### MEX_CPPFLAGS = $(MEX_CPPFLAGS))
	echo $(call FORMAT_FOR_ECHO,### MEX_LDFLAGS = $(MEX_LDFLAGS))
	echo $(call FORMAT_FOR_ECHO,### MEX_CPPLDFLAGS = $(MEX_CPPLDFLAGS))
	echo $(call FORMAT_FOR_ECHO,### DOWNLOAD_FLAGS = $(DOWNLOAD_FLAGS))
	echo $(call FORMAT_FOR_ECHO,### EXECUTE_FLAGS = $(EXECUTE_FLAGS))
	echo $(call FORMAT_FOR_ECHO,### MAKE_FLAGS = $(MAKE_FLAGS))


clean : 
	$(ECHO) "### Deleting all derived files ..."
	$(RM) $(PRODUCT)
	$(RM) $(ALL_OBJS)
	$(RM) *.c.dep
	$(RM) *.cpp.dep
	$(ECHO) "### Deleted all derived files."


