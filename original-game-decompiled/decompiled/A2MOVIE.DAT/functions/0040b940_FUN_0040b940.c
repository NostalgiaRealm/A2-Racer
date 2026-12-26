
/* ==== FUN_0040b940 @ 0040b940 ==== 
 * signature: undefined __watcall FUN_0040b940(int param_1, char * param_2, int param_3, int param_4)
 * body: 0040b940-0040b99d;0040b99f-0040bacb
 */

void __watcall FUN_0040b940(int param_1,char *param_2,int param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int in_stack_00000004;
  int in_stack_0000000c;
  int in_stack_00000010;
  tagRECT local_20;
  tagRECT local_10;
  
  iVar4 = in_stack_00000004 * 0x1c;
  if (((*(int *)(DAT_0043eaa8 + 0x18 + iVar4) == 0) || (in_stack_00000004 < 0)) ||
     ((int)DAT_0043eaa4 < in_stack_00000004)) {
    FUN_00408230(DAT_0043eaa4);
  }
  GetClientRect(*(HWND *)(DAT_0043eaa8 + 0x18 + iVar4),&local_10);
  GetWindowRect(*(HWND *)(DAT_0043eaa8 + 0x18 + iVar4),&local_20);
  if (*(int *)(in_stack_0000000c + 0x90) == 0) {
    FUN_00408230((char *)0x0);
  }
  iVar4 = FUN_00417390();
  FUN_004173a0(iVar4);
  if (in_stack_00000010 == 0) {
    local_10.right = local_10.right + 1;
    local_10.bottom = local_10.bottom + 1;
  }
  else {
    if (in_stack_00000010 == 1) {
      local_20.top = local_20.top + local_10.bottom / 2;
      iVar4 = FUN_004186f0();
      pcVar3 = (char *)(iVar4 >> 0x1f);
      pcVar1 = (char *)(local_20.top - iVar4 / 2);
      pcVar2 = (char *)(local_20.left + 8);
      local_20.left = (LONG)pcVar2;
      local_20.top = (LONG)pcVar1;
      goto LAB_0040bb33;
    }
    if (in_stack_00000010 == 2) {
      local_20.top = local_20.top + local_10.bottom / 2;
      iVar4 = FUN_004186f0();
      local_20.top = local_20.top - iVar4 / 2;
      local_20.left = local_10.right + local_20.left;
      iVar4 = FUN_00418650((char *)local_10.right);
      pcVar2 = (char *)-(iVar4 / 2);
      pcVar1 = (char *)(local_20.left + (int)pcVar2) + -8;
      pcVar3 = (char *)local_20.top;
      local_20.left = (LONG)pcVar1;
      goto LAB_0040bb33;
    }
  }
  local_20.left = local_20.left + local_10.right / 2;
  local_20.top = (LONG)((char *)(local_10.bottom / 2) + local_20.top);
  iVar4 = FUN_00418650((char *)(local_10.bottom / 2));
  local_20.left = local_20.left - iVar4 / 2;
  iVar4 = FUN_004186f0();
  pcVar2 = (char *)-(iVar4 / 2);
  pcVar1 = (char *)(local_20.top + (int)pcVar2);
  pcVar3 = (char *)local_20.left;
  local_20.top = (LONG)pcVar1;
LAB_0040bb33:
  iVar4 = FUN_00417ea0(pcVar1,(int)pcVar3,param_3,pcVar2);
  FUN_004173a0(iVar4);
  return;
}


