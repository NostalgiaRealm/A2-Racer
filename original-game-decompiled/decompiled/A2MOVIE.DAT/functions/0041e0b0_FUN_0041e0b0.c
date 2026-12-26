
/* ==== FUN_0041e0b0 @ 0041e0b0 ==== 
 * signature: int __watcall FUN_0041e0b0(int param_1, int param_2, int param_3, uint * param_4, uint * param_5)
 * body: 0041e0b0-0041e12e
 */

int __watcall FUN_0041e0b0(int param_1,int param_2,int param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int in_stack_00000008;
  int in_stack_0000000c;
  uint *in_stack_00000010;
  uint *in_stack_00000014;
  
  uVar2 = param_5[4];
  uVar5 = param_5[3];
  uVar3 = uVar5;
  uVar4 = uVar5;
  while (-1 < in_stack_00000008) {
    if (uVar5 == 0xffffffff) {
      FUN_0041fb90();
    }
    uVar5 = uVar5 - 1;
    iVar1 = uVar2 + uVar5 * 0x14;
    if (((*(int *)(iVar1 + 4) < in_stack_0000000c) && (in_stack_0000000c <= *(int *)(iVar1 + 8))) ||
       (uVar5 == 0xffffffff)) {
      in_stack_00000008 = in_stack_00000008 + -1;
      uVar3 = uVar4;
      uVar4 = uVar5;
    }
  }
  uVar5 = uVar5 + 1;
  *in_stack_00000010 = uVar5;
  *in_stack_00000014 = uVar3;
  if ((param_5[3] < uVar3) || (uVar3 < uVar5)) {
    FUN_0041fb90();
  }
  return uVar2 + uVar5 * 0x14;
}


