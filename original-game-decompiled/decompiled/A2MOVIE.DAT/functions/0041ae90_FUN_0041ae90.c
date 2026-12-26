
/* ==== FUN_0041ae90 @ 0041ae90 ==== 
 * signature: undefined __watcall FUN_0041ae90(int * param_1, int * param_2)
 * body: 0041ae90-0041af41
 */

void __watcall FUN_0041ae90(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int in_EBX;
  int *in_stack_00000004;
  int *in_stack_00000008;
  undefined1 local_68 [104];
  
  FUN_0041e940(local_68,(char *)param_2);
  iVar1 = *(int *)(*(int *)(*(int *)(DAT_0043f0f4 + 0x68) + 0x180) + 4);
  if (iVar1 < 1) {
    iVar1 = *in_stack_00000004 + 1;
  }
  else {
    iVar1 = ((*in_stack_00000004 + 1) * *(int *)(DAT_0043f0f4 + 0x80)) / iVar1;
  }
  if (0x65 < iVar1) {
    iVar1 = 100;
  }
  local_68[iVar1] = 0;
  if (in_stack_00000004[0x13] == 0) {
    uVar2 = FUN_00417ad0(0);
  }
  else {
    uVar2 = FUN_00417ad0(in_stack_00000004[7]);
  }
  FUN_00417b00(uVar2);
  FUN_00417ea0(in_stack_00000008,*in_stack_00000008,in_EBX,
               (char *)(in_stack_00000004[0x11] * in_stack_00000004[0xc] + in_stack_00000008[1]));
  return;
}


