INCLUDE constants.lds

MEMORY
{
    RAM (rw!x) : ORIGIN = (__FW_BASE_ADDR + __BOOT_HEADER_MAX_SIZE), LENGTH = __PLUGIN_MAX_SIZE
}

/* Program Headers with explicit permission flags */
PHDRS
{
  text    PT_LOAD FLAGS(5);    /* 5 = RX: Executable sections (code) */
  rodata  PT_LOAD FLAGS(4);    /* 4 = R: Read-only data */
  data    PT_LOAD FLAGS(6);    /* 6 = RW: Writable data (NO execute) */
}

SECTIONS
{
  /DISCARD/ : {
    *(.note.gnu.build-id)
  }

  . = ORIGIN(RAM);

  .text_plugin : ALIGN(4) {
    KEEP (*(.text_plugin))
  } > RAM : text

  /* Read-only data section */
  .rodata : ALIGN(8) {

    /* Regular read-only data */
    *(.rodata)
    *(.rodata.*)
    *($.rodata.*)

    /* Small read-only data */
    *(.srodata)
    *(.srodata.*)
    *($.srodata.*)

    /* C++ typeinfo and vtables */
    *(.gnu.linkonce.r.*)

  } > RAM : rodata

  /* Data section - Initialized global/static variables */
  .data : ALIGN(8) {

    /* Regular data section */
    *(.data)
    *(.data.*)
    *($.data.*)
    *(.gnu.linkonce.d.*)

    /* Small data section for RISC-V */
    *(.sdata)
    *(.sdata.*)
    *($.sdata.*)
    *(.gnu.linkonce.s.*)

  } > RAM : data

  /* BSS section - Uninitialized global/static variables */
  .bss ALIGN(8) : {

    /* Small BSS section for RISC-V */
    *(.sbss)
    *(.sbss.*)
    *($.sbss.*)
    *(.gnu.linkonce.sb.*)

    /* Regular BSS section */
    *(.bss)
    *(.bss.*)
    *($.bss.*)
    /* Common symbol section */
    *(COMMON)
    *(.gnu.linkonce.b.*)

    . = ALIGN(8);
  } > RAM : data
}
