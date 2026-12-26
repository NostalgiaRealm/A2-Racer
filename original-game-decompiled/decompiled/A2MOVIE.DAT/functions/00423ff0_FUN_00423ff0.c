
/* ==== FUN_00423ff0 @ 00423ff0 ==== 
 * signature: uint __watcall FUN_00423ff0(uint param_1)
 * body: 00423ff0-00424085
 */

uint __watcall FUN_00423ff0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint in_stack_00000004;
  
  uVar1 = 0;
  if ((in_stack_00000004 & 1) != 0) {
    uVar1 = 0x10;
  }
  if ((in_stack_00000004 & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((in_stack_00000004 & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((in_stack_00000004 & 0x10) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((in_stack_00000004 & 0x20) != 0) {
    uVar1 = uVar1 | 1;
  }
  if ((in_stack_00000004 & 2) != 0) {
    uVar1 = uVar1 | 0x80000;
  }
  uVar2 = in_stack_00000004 & 0xc00;
  if (uVar2 < 0x401) {
    if (uVar2 == 0x400) {
      uVar1 = uVar1 | 0x100;
    }
  }
  else if (uVar2 == 0x800) {
    uVar1 = uVar1 | 0x200;
  }
  else if (uVar2 == 0xc00) {
    uVar1 = uVar1 | 0x300;
  }
  if ((in_stack_00000004 & 0x300) == 0) {
    uVar1 = uVar1 | 0x20000;
  }
  else if ((in_stack_00000004 & 0x300) == 0x200) {
    uVar1 = uVar1 | 0x10000;
  }
  if ((in_stack_00000004 & 0x1000) != 0) {
    uVar1 = uVar1 | 0x40000;
  }
  return uVar1;
}


