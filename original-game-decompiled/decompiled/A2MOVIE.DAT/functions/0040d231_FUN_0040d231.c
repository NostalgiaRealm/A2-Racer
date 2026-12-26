
/* ==== FUN_0040d231 @ 0040d231 ==== 
 * signature: undefined4 __watcall FUN_0040d231(undefined4 * param_1, undefined4 param_2)
 * body: 0040d231-0040d24f
 */

undefined4 __watcall FUN_0040d231(undefined4 *param_1,undefined4 param_2)

{
  int *in_ECX;
  undefined4 *in_stack_00000004;
  undefined2 uStack00000008;
  undefined1 uStack0000000a;
  
  *in_ECX = *in_ECX + CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + '\f');
  switch(in_ECX[9]) {
  case 8:
    *(char *)in_stack_00000004 = (char)((uint)_uStack00000008 >> 0x18);
    return 1;
  default:
    FUN_00408230((char *)(in_ECX[9] + -8));
    return 0;
  case 0xf:
  case 0x10:
    *(undefined2 *)in_stack_00000004 = uStack00000008;
    return 2;
  case 0x18:
    *(undefined2 *)in_stack_00000004 = uStack00000008;
    *(undefined1 *)((int)in_stack_00000004 + 2) = uStack0000000a;
    return 3;
  case 0x20:
    *in_stack_00000004 = _uStack00000008;
    return 4;
  }
}


