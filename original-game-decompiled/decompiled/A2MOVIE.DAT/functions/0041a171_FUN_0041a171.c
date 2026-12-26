
/* ==== FUN_0041a171 @ 0041a171 ==== 
 * signature: undefined4 __watcall FUN_0041a171(int param_1)
 * body: 0041a171-0041a1e0
 */

undefined4 __watcall FUN_0041a171(int param_1)

{
  int iVar1;
  char *pcVar2;
  int in_ECX;
  undefined4 unaff_EDI;
  undefined1 local_4 [4];
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 0xc) + 0x20))(*(int **)(in_ECX + 0xc),local_4);
  if (iVar1 != 0) {
    iVar1 = *(int *)(in_ECX + 0x14);
    if (iVar1 == 0) {
      iVar1 = FUN_00408230((char *)0x0);
    }
    pcVar2 = FUN_00401f90(iVar1);
    FUN_00408230(pcVar2);
  }
  return unaff_EDI;
}


