
/* ==== FUN_00423f20 @ 00423f20 ==== 
 * signature: undefined __watcall FUN_00423f20(uint param_1)
 * body: 00423f20-00423f86
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_00423f20(uint param_1)

{
  uint *puVar1;
  int iVar2;
  uint in_stack_00000004;
  
  DAT_0043f518 = in_stack_00000004;
  iVar2 = 0;
  puVar1 = &DAT_0043d5c0;
  do {
    if (in_stack_00000004 == *puVar1) {
      _DAT_0043f514 = *(undefined4 *)(iVar2 * 8 + 0x43d5c4);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (puVar1 < &DAT_0043d728);
  if ((0x12 < in_stack_00000004) && (in_stack_00000004 < 0x25)) {
    _DAT_0043f514 = 0xd;
    return;
  }
  if ((in_stack_00000004 < 0xbc) || (_DAT_0043f514 = 8, 0xca < in_stack_00000004)) {
    _DAT_0043f514 = 0x16;
  }
  return;
}


