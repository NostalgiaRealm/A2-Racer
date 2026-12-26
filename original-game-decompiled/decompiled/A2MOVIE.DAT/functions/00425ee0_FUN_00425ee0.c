
/* ==== FUN_00425ee0 @ 00425ee0 ==== 
 * signature: undefined __watcall FUN_00425ee0(uint * param_1)
 * body: 00425ee0-00425f0d
 */

void __watcall FUN_00425ee0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint *in_stack_00000004;
  
  uVar1 = *in_stack_00000004;
  uVar2 = in_stack_00000004[1];
  *in_stack_00000004 = uVar1 * 2;
  in_stack_00000004[1] = uVar2 * 2 | uVar1 >> 0x1f;
  in_stack_00000004[2] = in_stack_00000004[2] << 1 | uVar2 >> 0x1f;
  return;
}


