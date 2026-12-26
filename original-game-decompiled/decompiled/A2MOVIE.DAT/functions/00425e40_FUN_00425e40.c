
/* ==== FUN_00425e40 @ 00425e40 ==== 
 * signature: undefined4 __watcall FUN_00425e40(uint param_1, uint param_2, uint * param_3)
 * body: 00425e40-00425e62
 */

undefined4 __watcall FUN_00425e40(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint in_stack_00000004;
  uint in_stack_00000008;
  uint *in_stack_0000000c;
  
  uVar2 = 0;
  uVar1 = in_stack_00000008 + in_stack_00000004;
  if ((uVar1 < in_stack_00000004) || (uVar1 < in_stack_00000008)) {
    uVar2 = 1;
  }
  *in_stack_0000000c = uVar1;
  return uVar2;
}


