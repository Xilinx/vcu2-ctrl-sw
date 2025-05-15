RM := rm -rf

AL_ENABLE_GPROF?=0
PLUGIN?=plugin

RISCV_CROSS_COMPILE?=riscv64-unknown-elf-
RISCV_COMPILER?=gcc

CC:=$(RISCV_CROSS_COMPILE)$(RISCV_COMPILER)
AS:=$(RISCV_CROSS_COMPILE)as
LD:=$(RISCV_CROSS_COMPILE)ld
OBJDUMP:=$(RISCV_CROSS_COMPILE)objdump
OBJCOPY:=$(RISCV_CROSS_COMPILE)objcopy
STRIP:=$(RISCV_CROSS_COMPILE)strip
SIZE:=$(RISCV_CROSS_COMPILE)size

# seems -pg not working very well. Need further investigation
ifneq ($(AL_ENABLE_GPROF),0)
override AL_ENABLE_GPROF:=0
$(warning AL_ENABLE_GPROF has been disabled)
endif

ROOT_BIN?=bin
BIN=$(ROOT_BIN)/riscv

ifneq ($(AL_ENABLE_GPROF),0)
CFLAGS_COMMON+=-pg
endif

CFLAGS_COMMON+=-DCOMPILE_FOR_MCU=1

ifeq ($(findstring gcc,$(CC)),gcc)
CFLAGS_COMMON+=-march=rv64imac_zicsr_zifencei -mabi=lp64 -mcmodel=medany
LDFLAGS+=-mabi=lp64 -march=rv64imac
endif
