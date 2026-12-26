
/* ==== FUN_0041edc1 @ 0041edc1 ==== 
 * signature: undefined __watcall FUN_0041edc1(undefined4 param_1, int * param_2)
 * body: 0041edc1-0041ee1f
 */

void __watcall FUN_0041edc1(int *param_1,int *param_2)

{
  undefined *puVar1;
  uint uVar2;
  int extraout_EDX;
  int iVar3;
  uint uVar4;
  DWORD in_EBX;
  int in_stack_00000008;
  
  uVar2 = *(uint *)(in_stack_00000008 + 0x10);
  FUN_00422660(param_1);
  *(uint *)(in_stack_00000008 + 0xc) = *(uint *)(in_stack_00000008 + 0xc) & 0xffffffcf;
  if (uVar2 == 0xffffffff) {
    puVar1 = &DAT_0043b2c8;
    iVar3 = extraout_EDX;
  }
  else {
    iVar3 = (&DAT_00440a80)[(int)uVar2 >> 5];
    puVar1 = (undefined *)(iVar3 + (uVar2 & 0x1f) * 8);
  }
  uVar4 = CONCAT31((int3)((uint)iVar3 >> 8),puVar1[4]) & 0xfffffffd;
  puVar1[4] = (char)uVar4;
  uVar2 = *(uint *)(in_stack_00000008 + 0xc);
  if ((uVar2 & 0x80) != 0) {
    uVar2 = uVar2 & 0xfffffffc;
    *(uint *)(in_stack_00000008 + 0xc) = uVar2;
  }
  FUN_00422bd0(uVar2,uVar4,in_EBX);
  return;
}


