
/* ==== FUN_0041ec9c @ 0041ec9c ==== 
 * signature: int __watcall FUN_0041ec9c(int * param_1, int param_2, DWORD param_3)
 * body: 0041ec9c-0041ec9f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __watcall FUN_0041ec9c(int *param_1,int param_2,DWORD param_3)

{
  uint uVar1;
  int *piVar2;
  DWORD DVar3;
  LONG extraout_EDX;
  int in_stack_00000004;
  uint in_stack_00000008;
  int in_stack_0000000c;
  
  if (((*(uint *)(in_stack_00000004 + 0xc) & 0x83) != 0) &&
     (((in_stack_0000000c == 0 || (in_stack_0000000c == 1)) || (in_stack_0000000c == 2)))) {
    piVar2 = (int *)(*(uint *)(in_stack_00000004 + 0xc) & 0xffffffef);
    *(int **)(in_stack_00000004 + 0xc) = piVar2;
    if (in_stack_0000000c == 1) {
      piVar2 = (int *)FUN_00422c90(piVar2);
      in_stack_00000008 = in_stack_00000008 + (int)piVar2;
    }
    FUN_00422660(piVar2);
    uVar1 = *(uint *)(in_stack_00000004 + 0xc);
    if ((uVar1 & 0x80) == 0) {
      if ((((uVar1 & 1) != 0) && ((uVar1 & 8) != 0)) && ((uVar1 & 0x400) == 0)) {
        *(undefined4 *)(in_stack_00000004 + 0x18) = 0x200;
      }
    }
    else {
      *(uint *)(in_stack_00000004 + 0xc) = uVar1 & 0xfffffffc;
    }
    DVar3 = FUN_00422bd0(in_stack_00000008,extraout_EDX,param_3);
    return (DVar3 != 0xffffffff) - 1;
  }
  _DAT_0043f514 = 0x16;
  return -1;
}


