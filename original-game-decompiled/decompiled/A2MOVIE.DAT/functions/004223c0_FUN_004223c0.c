
/* ==== FUN_004223c0 @ 004223c0 ==== 
 * signature: undefined __watcall FUN_004223c0(uint param_1, int * param_2, int * param_3)
 * body: 004223c0-00422401
 */

void __watcall FUN_004223c0(uint param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint in_stack_00000004;
  int *in_stack_00000008;
  int *in_stack_0000000c;
  
  iVar1 = in_stack_00000008[1];
  in_stack_00000008[1] = iVar1 + -1;
  if (iVar1 + -1 < 0) {
    uVar2 = FUN_00421900(in_stack_00000004,param_2);
  }
  else {
    *(char *)*in_stack_00000008 = (char)in_stack_00000004;
    uVar2 = in_stack_00000004 & 0xff;
    *in_stack_00000008 = *in_stack_00000008 + 1;
  }
  if (uVar2 == 0xffffffff) {
    *in_stack_0000000c = -1;
    return;
  }
  *in_stack_0000000c = *in_stack_0000000c + 1;
  return;
}


