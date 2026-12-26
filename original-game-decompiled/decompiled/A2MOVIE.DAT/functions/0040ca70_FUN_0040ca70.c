
/* ==== FUN_0040ca70 @ 0040ca70 ==== 
 * signature: DWORD __watcall FUN_0040ca70(int param_1)
 * body: 0040ca70-0040cafb
 */

DWORD __watcall FUN_0040ca70(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  DWORD DVar4;
  int in_stack_00000004;
  
  if (in_stack_00000004 == 0) {
    FUN_00408230((char *)param_1);
  }
  iVar2 = 0;
  if (DAT_0043eac4 != 0) {
    iVar1 = FUN_00427f60(DAT_0043eab4);
    iVar2 = FUN_00427f60(iVar1);
    if (iVar2 == iVar1) {
      if (DAT_0043eac4 == 0) {
        FUN_00408230((char *)0x0);
      }
      return DAT_0043eaac - DAT_0043eac0;
    }
  }
  uVar3 = FUN_00427f60(iVar2);
  DVar4 = FUN_00427ed0(uVar3);
  return DVar4;
}


