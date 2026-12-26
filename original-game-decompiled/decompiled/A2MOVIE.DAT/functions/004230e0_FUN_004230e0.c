
/* ==== FUN_004230e0 @ 004230e0 ==== 
 * signature: int __watcall FUN_004230e0(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 004230e0-00423138
 */

int __watcall FUN_004230e0(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined **ppuVar1;
  uint uVar2;
  undefined *in_stack_00000004;
  undefined4 *in_stack_00000008;
  uint *in_stack_0000000c;
  
  ppuVar1 = &PTR_LOOP_0043b388;
  while ((in_stack_00000004 <= ppuVar1[4] || (ppuVar1[5] <= in_stack_00000004))) {
    ppuVar1 = (undefined **)*ppuVar1;
    if (ppuVar1 == &PTR_LOOP_0043b388) {
      return 0;
    }
  }
  if (((uint)in_stack_00000004 & 0xf) != 0) {
    return 0;
  }
  if (((uint)in_stack_00000004 & 0xfff) < 0x100) {
    return 0;
  }
  *in_stack_00000008 = ppuVar1;
  uVar2 = (uint)in_stack_00000004 & 0xfffff000;
  *in_stack_0000000c = uVar2;
  return ((int)(in_stack_00000004 + (-0x100 - uVar2)) >> 4) + 8 + uVar2;
}


