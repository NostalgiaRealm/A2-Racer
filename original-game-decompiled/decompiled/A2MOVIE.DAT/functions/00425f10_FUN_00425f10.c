
/* ==== FUN_00425f10 @ 00425f10 ==== 
 * signature: undefined __watcall FUN_00425f10(uint * param_1)
 * body: 00425f10-00425f3c
 */

void __watcall FUN_00425f10(uint *param_1)

{
  uint uVar1;
  uint *in_stack_00000004;
  
  uVar1 = in_stack_00000004[1];
  in_stack_00000004[1] = uVar1 >> 1 | in_stack_00000004[2] << 0x1f;
  in_stack_00000004[2] = in_stack_00000004[2] >> 1;
  *in_stack_00000004 = *in_stack_00000004 >> 1 | uVar1 << 0x1f;
  return;
}


