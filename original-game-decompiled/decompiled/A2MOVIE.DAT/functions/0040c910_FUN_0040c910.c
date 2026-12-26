
/* ==== FUN_0040c910 @ 0040c910 ==== 
 * signature: int __watcall FUN_0040c910(int * param_1, int param_2, DWORD param_3)
 * body: 0040c910-0040c9da;0040c9dc-0040ca68
 */

int __watcall FUN_0040c910(int *param_1,int param_2,DWORD param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int extraout_EDX;
  int extraout_EDX_00;
  int in_stack_00000004;
  int in_stack_00000008;
  int *in_stack_0000000c;
  
  if (in_stack_00000004 == 0) {
    FUN_00408230((char *)param_1);
    param_2 = extraout_EDX;
  }
  if (DAT_0043eac4 == 0) {
    iVar2 = FUN_0041eca0(in_stack_0000000c,param_2,param_3);
    return iVar2;
  }
  iVar2 = FUN_00427f60(DAT_0043eac4);
  iVar3 = FUN_00427f60(iVar2);
  if (iVar3 != iVar2) {
    iVar2 = FUN_0041eca0(in_stack_0000000c,extraout_EDX_00,param_3);
    return iVar2;
  }
  if (in_stack_0000000c != (int *)0x0) {
    if (in_stack_0000000c == (int *)0x1) {
      iVar2 = FUN_0041eca0(DAT_0043eab4,in_stack_00000008 + DAT_0043eac0,param_3);
      return iVar2;
    }
    if ((char *)((int)in_stack_0000000c + -2) != (char *)0x0) {
      FUN_00408230((char *)((int)in_stack_0000000c + -2));
      return 0x3e9;
    }
    if ((int)DAT_0043eaac < (int)(DAT_0043eaac + in_stack_00000008)) {
      FUN_00408230(DAT_0043eaac);
      return 0x3e9;
    }
    iVar2 = FUN_0041eca0(DAT_0043eab4,in_stack_00000008,param_3);
    return iVar2;
  }
  pcVar1 = (char *)(in_stack_00000008 + DAT_0043eac0);
  if (((int)pcVar1 <= (int)DAT_0043eaac) && (DAT_0043eac0 <= (int)pcVar1)) {
    iVar2 = FUN_0041eca0(DAT_0043eab4,(int)DAT_0043eaac,param_3);
    return iVar2;
  }
  FUN_00408230(pcVar1);
  return 0x3e9;
}


