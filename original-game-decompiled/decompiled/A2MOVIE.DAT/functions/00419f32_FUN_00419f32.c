
/* ==== FUN_00419f32 @ 00419f32 ==== 
 * signature: undefined4 __watcall FUN_00419f32(int param_1)
 * body: 00419f32-00419fa0
 */

undefined4 __watcall FUN_00419f32(int param_1)

{
  int iVar1;
  char *pcVar2;
  int in_ECX;
  undefined4 unaff_EDI;
  undefined1 local_4 [4];
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 0xc) + 0x1c))(*(int **)(in_ECX + 0xc),local_4);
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


