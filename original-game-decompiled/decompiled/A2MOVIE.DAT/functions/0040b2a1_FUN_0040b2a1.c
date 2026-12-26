
/* ==== FUN_0040b2a1 @ 0040b2a1 ==== 
 * signature: undefined4 __watcall FUN_0040b2a1(undefined4 param_1, UINT param_2, UINT_PTR param_3)
 * body: 0040b2a1-0040b2b5
 */

undefined4 __watcall FUN_0040b2a1(undefined4 param_1,UINT param_2,UINT_PTR param_3)

{
  char *pcVar1;
  int iVar2;
  UINT_PTR UVar3;
  undefined4 in_stack_00000004;
  UINT in_stack_00000008;
  UINT_PTR in_stack_0000000c;
  
  if (DAT_0043ea68 == 0) {
    FUN_00408230((char *)0x0);
  }
  iVar2 = FUN_0040b250();
  if (iVar2 == -1) {
    FUN_00408230(DAT_0043ea64);
  }
  iVar2 = iVar2 * 0xc;
  UVar3 = SetTimer(DAT_0043ea20,in_stack_0000000c,in_stack_00000008,(TIMERPROC)0x0);
  *(UINT_PTR *)(DAT_0043ea60 + iVar2) = UVar3;
  if (*(int *)(DAT_0043ea60 + iVar2) == 0) {
    return 10000;
  }
  *(UINT *)(DAT_0043ea60 + iVar2 + 4) = in_stack_00000008;
  pcVar1 = DAT_0043ea60;
  *(undefined4 *)(DAT_0043ea60 + iVar2 + 8) = in_stack_00000004;
  FUN_00408060(pcVar1);
  return 0;
}


