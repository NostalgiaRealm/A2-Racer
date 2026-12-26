
/* ==== FUN_004212d0 @ 004212d0 ==== 
 * signature: undefined __watcall FUN_004212d0(int param_1, uint * param_2, byte * param_3)
 * body: 004212d0-00421321
 */

void __watcall FUN_004212d0(int param_1,uint *param_2,byte *param_3)

{
  int in_stack_00000004;
  undefined4 *in_stack_00000008;
  uint *in_stack_0000000c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (in_stack_00000004 != 0) {
    FUN_00424760(in_stack_0000000c,(byte *)param_2);
    *in_stack_00000008 = local_8;
    in_stack_00000008[1] = local_4;
    return;
  }
  FUN_004247a0((uint *)&stack0x0000000c,(byte *)in_stack_0000000c);
  *in_stack_00000008 = in_stack_0000000c;
  return;
}


