
/* ==== FUN_004225d0 @ 004225d0 ==== 
 * signature: undefined __watcall FUN_004225d0(undefined4 * param_1)
 * body: 004225d0-00422602
 */

void __watcall FUN_004225d0(undefined4 *param_1)

{
  undefined4 *in_stack_00000004;
  
  if (((in_stack_00000004[3] & 0x83) != 0) && ((in_stack_00000004[3] & 8) != 0)) {
    FUN_0041ed70((undefined *)in_stack_00000004[2]);
    in_stack_00000004[3] = in_stack_00000004[3] & 0xfffffbf7;
    *in_stack_00000004 = 0;
    in_stack_00000004[2] = 0;
    in_stack_00000004[1] = 0;
  }
  return;
}


