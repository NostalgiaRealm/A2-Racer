
/* ==== FUN_00422820 @ 00422820 ==== 
 * signature: undefined __watcall FUN_00422820(int param_1, int * param_2)
 * body: 00422820-00422873
 */

void __watcall FUN_00422820(int param_1,int *param_2)

{
  int in_stack_00000004;
  int *in_stack_00000008;
  
  if (in_stack_00000004 == 0) {
    if ((in_stack_00000008[3] & 0x1000U) != 0) {
      FUN_00422660(in_stack_00000008);
    }
  }
  else if (((uint)in_stack_00000008[3] & 0x1000) != 0) {
    FUN_00422660((int *)in_stack_00000008[3]);
    in_stack_00000008[6] = 0;
    in_stack_00000008[3] = in_stack_00000008[3] & 0xffffeeff;
    *in_stack_00000008 = 0;
    in_stack_00000008[2] = 0;
    return;
  }
  return;
}


