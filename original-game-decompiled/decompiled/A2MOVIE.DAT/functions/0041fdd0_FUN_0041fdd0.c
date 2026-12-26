
/* ==== FUN_0041fdd0 @ 0041fdd0 ==== 
 * signature: undefined4 __watcall FUN_0041fdd0(uint param_1, uint param_2, byte param_3)
 * body: 0041fdd0-0041fe09
 */

undefined4 __watcall FUN_0041fdd0(uint param_1,uint param_2,byte param_3)

{
  uint uVar1;
  uint in_stack_00000004;
  uint in_stack_00000008;
  byte in_stack_0000000c;
  
  if ((*(byte *)((int)&DAT_0043f6a8 + (in_stack_00000004 & 0xff) + 1) & in_stack_0000000c) == 0) {
    if (in_stack_00000008 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_0043d3ba + (in_stack_00000004 & 0xff) * 2) & in_stack_00000008;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


