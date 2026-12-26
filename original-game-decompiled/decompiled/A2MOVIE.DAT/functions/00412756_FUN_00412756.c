
/* ==== FUN_00412756 @ 00412756 ==== 
 * signature: undefined4 __watcall FUN_00412756(undefined4 param_1, char param_2, int * param_3)
 * body: 00412756-00412757
 */

undefined4 __watcall FUN_00412756(undefined4 param_1,char param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int unaff_EDI;
  int *in_stack_00000004;
  
  pcVar3 = (char *)CONCAT31((int3)((uint)param_3 >> 8),0x26);
  pcVar3[0x24] = pcVar3[0x24] + (char)((uint)param_3 >> 8);
  *pcVar3 = *pcVar3 + param_2;
  *(undefined1 *)(unaff_EDI + -0x6fffbedb) = *(undefined1 *)(unaff_EDI + -0x6fffbedb);
  if (DAT_0043ee4c != 0) {
    iVar2 = *in_stack_00000004;
    while (-1 < iVar2) {
      FUN_004120e0(iVar2);
      piVar1 = in_stack_00000004 + 1;
      in_stack_00000004 = in_stack_00000004 + 1;
      iVar2 = *piVar1;
    }
    return 0;
  }
  return 0;
}


