RM := rm -rf

GCC?=1
AL_ENABLE_GPROF?=0
PLUGIN?=plugin

ifeq ($(GCC),1)
CC := riscv64-unknown-elf-gcc
OBJDUMP := riscv64-unknown-elf-objdump
OBJCOPY := riscv64-unknown-elf-objcopy
SIZE := riscv64-unknown-elf-size
else
CC := bk5-64IMFDC-UTIDpbid-ia-clang
OBJDUMP := bk5-64IMFDC-UTIDpbid-ia-objdump
OBJCOPY := bk5-64IMFDC-UTIDpbid-ia-objcopy
SIZE := bk5-64IMFDC-UTIDpbid-ia-size
# seems -pg not working very well. Need further investigation
ifneq ($(AL_ENABLE_GPROF),0)
override AL_ENABLE_GPROF:=0
$(warning AL_ENABLE_GPROF has been disabled)
endif
endif

ROOT_BIN?=bin
BIN=$(ROOT_BIN)/riscv

ifneq ($(AL_ENABLE_GPROF),0)
CFLAGS_COMMON+=-pg
endif

CFLAGS = -march=rv64imac_zicsr_zifencei -mabi=lp64 -O2 -gdwarf-2 -Wall -Werror -DCOMPILE_FOR_MCU=1
LDFLAGS += -march=rv64imac -mabi=lp64
