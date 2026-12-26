
/* ==== FUN_00423f90 @ 00423f90 ==== 
 * signature: uint __watcall FUN_00423f90(uint param_1, uint param_2)
 * body: 00423f90-00423fca
 */

uint __watcall FUN_00423f90(uint param_1,uint param_2)

{
  uint uVar1;
  undefined4 in_ECX;
  undefined2 in_FPUControlWord;
  uint in_stack_00000004;
  uint in_stack_00000008;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)in_ECX >> 0x10),in_FPUControlWord);
  uVar1 = FUN_00423ff0(local_8);
  FUN_00424090();
  return in_stack_00000008 & in_stack_00000004 | ~in_stack_00000008 & uVar1;
}


